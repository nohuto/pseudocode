/*
 * XREFs of ?v_GetTransfer@CPublishedItemsFolder@@EAEJPBU_ITEMIDLIST_RELATIVE@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B4CEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CPublishedItemsFolder::v_GetTransfer(
        unsigned __int16 **this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT TargetItemForIDList; // edi
  void *v7; // [esp+10h] [ebp-Ch] BYREF
  void *v8; // [esp+14h] [ebp-8h] BYREF

  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          this - 6,
                          a2,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v8);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = GetParentAndChildIDListFromItem(
                            (_DWORD **)v8,
                            (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                            &v7,
                            0);
    if ( TargetItemForIDList >= 0 )
      TargetItemForIDList = (*(int (__thiscall **)(_DWORD, void *, HWND, const struct _GUID *, void **))(*(_DWORD *)v7 + 32))(
                              *(_DWORD *)(*(_DWORD *)v7 + 32),
                              v7,
                              a3,
                              a4,
                              a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return TargetItemForIDList;
}
