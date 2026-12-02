// 0x0E000588
const GeoLayout ferris_wheel_platform_geo[] = {
    GEO_CULLING_RADIUS(600),
    GEO_OPEN_NODE(),
        GEO_DISPLAY_LIST(LAYER_OPAQUE, ferris_wheel_platform_dl),
    GEO_CLOSE_NODE(),
    GEO_END(),
};
