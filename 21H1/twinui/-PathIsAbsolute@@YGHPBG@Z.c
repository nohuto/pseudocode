/*
 * XREFs of ?PathIsAbsolute@@YGHPBG@Z @ 0x103FF27E
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PAW4TILE_THEME_SELECTOR@@11PAPAGPA_N@Z @ 0x103FF2AA (-ProcessMRTFilePath@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPAW4DEVICE_SCALE_FACTOR@@PBW4TILE_DU.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall PathIsAbsolute(int this)
{
  return PathIsUNCW((LPCWSTR)this) || PathGetDriveNumberW((LPCWSTR)this) != -1 && *(_WORD *)(this + 4) == 92;
}
