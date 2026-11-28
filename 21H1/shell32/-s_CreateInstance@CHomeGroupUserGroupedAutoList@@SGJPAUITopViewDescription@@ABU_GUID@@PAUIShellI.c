/*
 * XREFs of ?s_CreateInstance@CHomeGroupUserGroupedAutoList@@SGJPAUITopViewDescription@@ABU_GUID@@PAUIShellItem@@1PAPAX@Z @ 0x69C4976D
 * Callers:
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AAEJPAPAUIAutoListDescription@@@Z @ 0x69C48DCF (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AAEJPAPAUIAutoListDescription@@@.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CHomeGroupUserGroupedAutoList@@UAGKXZ @ 0x69C48840 (-Release@CHomeGroupUserGroupedAutoList@@UAGKXZ.c)
 *     ?_Initialize@CHomeGroupUserGroupedAutoList@@AAEJPAUITopViewDescription@@ABU_GUID@@PAUIShellItem@@@Z @ 0x69C49525 (-_Initialize@CHomeGroupUserGroupedAutoList@@AAEJPAUITopViewDescription@@ABU_GUID@@PAUIShellItem@.c)
 */

int __userpurge CHomeGroupUserGroupedAutoList::s_CreateInstance@<eax>(
        const struct _GUID *a1@<edx>,
        IUnknown *a2@<ecx>,
        IUnknown *a3,
        const struct _GUID *a4,
        struct IShellItem *ppv,
        const struct _GUID *a6,
        void **a7)
{
  CHomeGroupUserGroupedAutoList *v8; // eax
  CHomeGroupUserGroupedAutoList *v9; // esi
  int v10; // edi

  ppv->lpVtbl = 0;
  v8 = (CHomeGroupUserGroupedAutoList *)operator new(0x2Cu);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)v8 = &CHomeGroupUserGroupedAutoList::`vftable'{for `IAutoListDescription'};
    *((_DWORD *)v8 + 1) = &CHomeGroupUserGroupedAutoList::`vftable'{for `IObjectWithCachedState'};
    *((_DWORD *)v8 + 2) = &CHomeGroupUserGroupedAutoList::`vftable'{for `ITopViewAwareItem'};
    *((_DWORD *)v8 + 3) = 1;
  }
  else
  {
    v9 = 0;
  }
  if ( !v9 )
    return -2147024882;
  v10 = CHomeGroupUserGroupedAutoList::_Initialize(v9, a2, a1, a3);
  if ( v10 >= 0 )
    v10 = QISearch(
            v9,
            &`CHomeGroupUserGroupedAutoList::QueryInterface'::`2'::qit,
            &_GUID_607c87f7_0696_4558_a368_de5e59cfe456,
            (void **)&ppv->lpVtbl);
  CHomeGroupUserGroupedAutoList::Release(v9);
  return v10;
}
