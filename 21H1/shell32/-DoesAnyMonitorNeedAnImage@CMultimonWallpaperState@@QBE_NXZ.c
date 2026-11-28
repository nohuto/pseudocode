/*
 * XREFs of ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QBE_NXZ @ 0x69C8BAC0
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z @ 0x69962592 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z.c)
 */

char __thiscall CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(HDPA *this)
{
  char v1; // bl
  int i; // esi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // eax
  INT_PTR v6; // [esp-4h] [ebp-10h]

  v1 = 0;
  for ( i = 0; i < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(this); ++i )
  {
    LODWORD(v6) = i;
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*this, v6);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, 0) )
      return 1;
  }
  return v1;
}
