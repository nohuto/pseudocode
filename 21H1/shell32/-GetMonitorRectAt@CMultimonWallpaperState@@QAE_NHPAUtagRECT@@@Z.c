/*
 * XREFs of ?GetMonitorRectAt@CMultimonWallpaperState@@QAE_NHPAUtagRECT@@@Z @ 0x69C8C471
 * Callers:
 *     ?CountActiveMonitors@CWallpaperRenderer@@QBEIXZ @ 0x69C8B34A (-CountActiveMonitors@CWallpaperRenderer@@QBEIXZ.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QAEJIPAUtagRECT@@@Z @ 0x69C8C43C (-GetMonitorRECT@CWallpaperRenderer@@QAEJIPAUtagRECT@@@Z.c)
 * Callees:
 *     ?GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z @ 0x69915CE7 (-GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

char __thiscall CMultimonWallpaperState::GetMonitorRectAt(HDPA *this, int i, struct tagRECT *i_4)
{
  char v3; // bl
  PVOID Ptr; // eax
  HMONITOR v5; // ecx
  INT_PTR v7; // [esp-4h] [ebp-Ch]
  struct tagRECT *v8; // [esp+0h] [ebp-8h]
  int v9; // [esp+4h] [ebp-4h]

  LODWORD(v7) = i;
  v3 = 0;
  Ptr = g_pfn_DPA_GetPtr(*this, v7);
  if ( Ptr )
  {
    v5 = (HMONITOR)*((_DWORD *)Ptr + 360);
    if ( v5 )
      return GetMonitorRects(i_4, v5, 0, v8, v9) != 0;
  }
  return v3;
}
