// 0x0E000558
const GeoLayout square_platform_geo[] = {
    GEO_CULLING_RADIUS(600),
    GEO_OPEN_NODE(),
        GEO_DISPLAY_LIST(LAYER_OPAQUE, square_platform_dl),
    GEO_CLOSE_NODE(),
    GEO_END(),
};
