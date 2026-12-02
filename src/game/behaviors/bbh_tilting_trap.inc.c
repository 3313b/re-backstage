
/**
 * Behavior for bhvBBHTiltingTrapPlatform.
 * This is the tilting platform trap in the upper floor of BBH
 * that drops the player into the merry-go-round area.
 */

 // Feel free to edit the Behavior, as it was only made to accomodate for the lack of collision on ana.sou.

s32 mario_is_within_square_area(s16 minX, s16 maxX, s16 minY, s16 maxY, s16 minZ, s16 maxZ) {
    if (gMarioObject->oPosX < o->oPosX + minX || o->oPosX + maxX < gMarioObject->oPosX) {
        return FALSE;
    }

    if (gMarioObject->oPosY < o->oPosY + minY || o->oPosY + maxY < gMarioObject->oPosY) {
        return FALSE;
    }

    if (gMarioObject->oPosZ < o->oPosZ + minZ || o->oPosZ + maxZ < gMarioObject->oPosZ) {
        return FALSE;
    }

    return TRUE;
}

/**
 * Update function for bhvBBHTiltingTrapPlatform.
 */
void bhv_bbh_tilting_trap_platform_loop(void) {
    switch (o->oAction)
    {
    case 0: // Wait for intersection with Mario.

        if (o->oTrapDoorSpin == 1) {
            o->oFaceAngleRoll -= 0xF00 - (o->oTimer * 48);

            if (min(o->oFaceAngleRoll % 0xFFFF, 0) == 0) {
                o->oTrapDoorSpin = 0;
                o->oFaceAngleRoll = 0;
            }
        } else {
            o->oFaceAngleRoll = 0;

            if (mario_is_within_square_area(-195, 195, -101, 0, -195, 195)) {
                o->oAction = 1;
            } 
        }
        break;
    
    case 1: // Spin around until stopping
        o->oFaceAngleRoll += 0xF00 - (o->oTimer * 48);

        if (min(o->oFaceAngleRoll % 0xFFFF, 0) == 0) {
            o->oTrapDoorSpin = 1;
            o->oAction = 0;
        }
        break;
    }

    o->oFaceAngleRoll = min(o->oFaceAngleRoll % 0xFFFF, 0);
}

/*
void bhv_bbh_tilting_trap_platform_loop(void) {
    UNUSED u8 filler[4];

    // Post-JP versions use oAction for the
    // if statement, while immediately setting it over here.
    // This was done so that Mario leaving or getting on the platform
    // resets oTimer to 0.
#ifndef VERSION_JP
    if (gMarioObject->platform == o) {
        o->oAction = BBH_TILTING_TRAP_PLATFORM_ACT_MARIO_ON;
    } else {
        o->oAction = BBH_TILTING_TRAP_PLATFORM_ACT_MARIO_OFF;
    }

    if (o->oAction == BBH_TILTING_TRAP_PLATFORM_ACT_MARIO_ON) {
#else
    if (gMarioObject->platform == o) {
#endif
        o->oAngleVelPitch = (s32)(o->oDistanceToMario * coss(o->oAngleToMario));
        o->oFaceAnglePitch += o->oAngleVelPitch;
    } else
#ifndef VERSION_JP
        // In the post-JP versions, if the platform has tilted more than 3000 angle units
        // in less than 16 frames since Mario got on it, and he has stepped off,
        // this code will not run, so it will continue to rotate with the same
        // angular velocity for 16 more frames. This was probably done to make
        // the platform more dangerous. This code will not work correctly
        // without the oAction changes above, since oTimer will not ever
        // reset to 0 without them.
        if ((absi(o->oFaceAnglePitch) < 3000) || (o->oTimer > 15))
#endif
    {
        // Make the platform return to the horizontal at a speed of
        // 200 angle units/frame, and clamp it to 0 if it's within 200 units of 0.
        o->oAngleVelPitch = 0;

        if ((s16) o->oFaceAnglePitch > 0) {
            if (o->oFaceAnglePitch < 200) {
                o->oFaceAnglePitch = 0;
            } else {
                o->oAngleVelPitch = -200;
            }
        } else {
            if (o->oFaceAnglePitch > -200) {
                o->oFaceAnglePitch = 0;
            } else {
                o->oAngleVelPitch = 200;
            }
        }
    }

    // Update angle
    o->oFaceAnglePitch += o->oAngleVelPitch;
}
*/
