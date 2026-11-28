/*
 * XREFs of ?_GetRequiredExplictAclSize@CAceList@@AAEKPAXAAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@@Z @ 0x69A94C7A
 * Callers:
 *     ?GetRequiredExplicitAclSize@CAceList@@QAEKPAX@Z @ 0x69A93148 (-GetRequiredExplicitAclSize@CAceList@@QAEKPAX@Z.c)
 * Callees:
 *     ?GetPtrCount@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ @ 0x698FD92D (-GetPtrCount@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QBEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __stdcall CAceList::_GetRequiredExplictAclSize(int a1, HDPA *a2)
{
  int v2; // edi
  int i; // esi
  unsigned __int16 *Ptr; // eax
  INT_PTR v6; // [esp-4h] [ebp-10h]

  v2 = 8;
  for ( i = 0; *a2 && i < CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::GetPtrCount(a2); ++i )
  {
    LODWORD(v6) = i;
    Ptr = (unsigned __int16 *)g_pfn_DPA_GetPtr(*a2, v6);
    if ( Ptr )
      v2 += Ptr[1];
  }
  return v2;
}
