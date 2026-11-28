/*
 * XREFs of ?s_ResetLiveDataCB@CMultimonWallpaperState@@KGHPAVCMultimonWallpaperEntry@1@PAX@Z @ 0x69963460
 * Callers:
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall CMultimonWallpaperState::s_ResetLiveDataCB(_DWORD *p, void *pData)
{
  if ( p )
  {
    p[362] = 0;
    p[360] = 0;
    p[363] = -1;
  }
  return p != 0;
}
