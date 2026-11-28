/*
 * XREFs of _CreateAndInitAssocList@16 @ 0x69A71709
 * Callers:
 *     ?Init@CAssocArray@@UAGJKPBGPAUHKEY__@@PAUHWND__@@@Z @ 0x69C1B920 (-Init@CAssocArray@@UAGJKPBGPAUHKEY__@@PAUHWND__@@@Z.c)
 * Callees:
 *     ?Release@CAssocList@@UAGKXZ @ 0x698FD400 (-Release@CAssocList@@UAGKXZ.c)
 *     ?SetElements@CAssocList@@QAEJPBUASSOCIATIONELEMENT@@KK@Z @ 0x698FD43E (-SetElements@CAssocList@@QAEJPBUASSOCIATIONELEMENT@@KK@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall CreateAndInitAssocList(
        const struct ASSOCIATIONELEMENT *a1,
        unsigned int a2,
        unsigned int a3,
        void **ppv)
{
  CAssocList *v5; // esi
  HRESULT v6; // edi

  *ppv = 0;
  v5 = (CAssocList *)operator new(0x1Cu);
  if ( v5 )
  {
    *(_DWORD *)v5 = &CAssocList::`vftable'{for `IAssociationList'};
    *((_DWORD *)v5 + 1) = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
    *((_DWORD *)v5 + 2) = 1;
    *((_DWORD *)v5 + 3) = 0;
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 5) = 0;
    *((_DWORD *)v5 + 6) = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = CAssocList::SetElements(v5, a1, a2, a3);
  if ( v6 >= 0 )
    v6 = QISearch(v5, &`CAssocList::QueryInterface'::`2'::qit, &_GUID_b2a6d07f_d84a_4678_ad8a_90a1ee4e9505, ppv);
  CAssocList::Release(v5);
  return v6;
}
