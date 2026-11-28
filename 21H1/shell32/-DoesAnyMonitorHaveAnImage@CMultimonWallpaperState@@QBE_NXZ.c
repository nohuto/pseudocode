/*
 * XREFs of ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QBE_NXZ @ 0x6996254E
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8BAF6 (-ExpireImages@CWallpaperRenderer@@QAEJJ@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z @ 0x69962592 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QBE_N_N@Z.c)
 */

char __thiscall CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(HDPA *this)
{
  char v1; // bl
  int v3; // esi
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // eax
  INT_PTR v6; // [esp-4h] [ebp-10h]

  v1 = 0;
  v3 = 0;
  do
  {
    if ( v3 >= CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(this) )
      break;
    LODWORD(v6) = v3;
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)g_pfn_DPA_GetPtr(*this, v6);
    if ( *((_DWORD *)Ptr + 360) && !CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, 0) )
      v1 = 1;
    ++v3;
  }
  while ( !v1 );
  return v1;
}
