/*
 * XREFs of ?GetMonitorNumberAt@CMultimonWallpaperState@@QAE_NHPAI@Z @ 0x69C8C411
 * Callers:
 *     ?GetMonitorNumber@CWallpaperRenderer@@QAEJIPAI@Z @ 0x69C8C3DE (-GetMonitorNumber@CWallpaperRenderer@@QAEJIPAI@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

char __thiscall CMultimonWallpaperState::GetMonitorNumberAt(HDPA *this, int i, unsigned int *i_4)
{
  char v3; // bl
  _DWORD *Ptr; // eax
  INT_PTR v6; // [esp-4h] [ebp-8h]

  LODWORD(v6) = i;
  v3 = 0;
  Ptr = g_pfn_DPA_GetPtr(*this, v6);
  if ( Ptr )
  {
    v3 = 1;
    *i_4 = Ptr[363];
  }
  return v3;
}
