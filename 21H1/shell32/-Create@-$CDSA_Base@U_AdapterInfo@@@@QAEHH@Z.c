/*
 * XREFs of ?Create@?$CDSA_Base@U_AdapterInfo@@@@QAEHH@Z @ 0x69915976
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ?GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x69CFC7E0 (-GetProjectionAvailability@@YGJPAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<_AdapterInfo>::Create(HDSA *this, int a2)
{
  HDSA v3; // eax

  v3 = DSA_Create(24, 3);
  *this = v3;
  return v3 != 0;
}
