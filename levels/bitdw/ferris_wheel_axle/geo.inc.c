// 0x0E000570
const GeoLayout ferris_wheel_axle_geo[] = {
    GEO_CULLING_RADIUS(600),
    GEO_OPEN_NODE(),
        GEO_DISPLAY_LIST(LAYER_OPAQUE, ferris_wheel_axle_dl),
    GEO_CLOSE_NODE(),
    GEO_END(),
};
