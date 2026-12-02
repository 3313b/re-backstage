#ifndef BITDW_HEADER_H
#define BITDW_HEADER_H

#include "types.h"
#include "game/areamap.h"

// geo
extern const GeoLayout bitdw_geo[];
extern const GeoLayout square_platform_geo[];
extern const GeoLayout ferris_wheel_axle_geo[];
extern const GeoLayout ferris_wheel_platform_geo[];

// leveldata
extern const Gfx bitdw_1_dl_mesh[];
extern const Gfx bitdw_2_dl_mesh[];
extern const Gfx bitdw_3_dl_mesh[];
extern const Gfx bitdw_4_dl_mesh[];
extern const Gfx bitdw_5_dl_mesh[];
extern const Gfx bitdw_6_dl_mesh[];
extern const Gfx bitdw_7_dl_mesh[];
extern const Gfx square_platform_dl[];
extern const Gfx ferris_wheel_axle_dl[];
extern const Gfx ferris_wheel_platform_dl[];

extern const Collision bitdw_collision[];
extern const MacroObject bitdw_macro[];
extern const Collision bitdw_collision_square_platform[];
extern const Collision bitdw_collision_ferris_wheel_axle[];
extern const Collision bitdw_collision_ferris_wheel_platform[];

// script
extern const LevelScript level_bitdw_entry[];

extern struct AreaMapData bitdw_areamap;

#endif
