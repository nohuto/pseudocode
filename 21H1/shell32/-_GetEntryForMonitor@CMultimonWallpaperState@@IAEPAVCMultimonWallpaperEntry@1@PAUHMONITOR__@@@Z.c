/*
 * XREFs of ?_GetEntryForMonitor@CMultimonWallpaperState@@IAEPAVCMultimonWallpaperEntry@1@PAUHMONITOR__@@@Z @ 0x69915994
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

struct CMultimonWallpaperState::CMultimonWallpaperEntry *__thiscall CMultimonWallpaperState::_GetEntryForMonitor(
        HDPA *this,
        HMONITOR a2)
{
  int v2; // edi
  int i; // esi
  PVOID Ptr; // eax
  HMONITOR v7; // ecx
  INT_PTR v8; // [esp-4h] [ebp-10h]

  v2 = 0;
  for ( i = 0; i < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(this); ++i )
  {
    LODWORD(v8) = i;
    Ptr = g_pfn_DPA_GetPtr(*this, v8);
    v7 = (HMONITOR)*((_DWORD *)Ptr + 360);
    if ( v7 && v7 == a2 )
      return (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)Ptr;
  }
  return (struct CMultimonWallpaperState::CMultimonWallpaperEntry *)v2;
}
