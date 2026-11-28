/*
 * XREFs of ?GetUserFilesDescription@CPublishedItemsFolder@@QAEJABU_GUID@@PAPAX@Z @ 0x69B49FF8
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69B49B40 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUI.c)
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z @ 0x69B4BA7B (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AAEKPAUIShellItem@@@Z.c)
 *     ?_Validate@CPublishedItemsFolder@@AAEJXZ @ 0x69B4C2F1 (-_Validate@CPublishedItemsFolder@@AAEJXZ.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B4D090 (-v_ParseDisplayName@CPublishedItemsFolder@@EAEJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69B4B4AA (-_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CPublishedItemsFolder::GetUserFilesDescription(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  _DWORD *v3; // ebx
  int v4; // edi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  v3 = (_DWORD *)((char *)this + 104);
  *a3 = 0;
  if ( *((_DWORD *)this + 26) )
    return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*v3)(
             **(_DWORD **)*v3,
             *v3,
             &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
             a3);
  v4 = CPublishedItemsFolder::_EnsureSelfItem(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, _DWORD *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           0,
           &BHID_SFObject,
           &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
           v3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    if ( v4 >= 0 )
      return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*v3)(
               **(_DWORD **)*v3,
               *v3,
               &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
               a3);
  }
  return v4;
}
