/*
 * XREFs of ?v_GetDisplayNameOf@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B4CDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge CPublishedItemsFolder::v_GetDisplayNameOf@<eax>(
        unsigned __int16 **this@<ecx>,
        int a2@<esi>,
        const struct _ITEMID_CHILD *a3,
        unsigned int a4,
        struct _STRRET *a5)
{
  HRESULT TargetItemForIDList; // edi
  void *v7; // [esp+8h] [ebp-8h] BYREF

  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          this - 6,
                          a3,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v7);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = (*(int (__thiscall **)(_DWORD, void *, unsigned int, LPWSTR *, int))(*(_DWORD *)v7 + 20))(
                            *(_DWORD *)(*(_DWORD *)v7 + 20),
                            v7,
                            a4,
                            &a5->pOleStr,
                            a2);
    if ( TargetItemForIDList >= 0 )
      a5->uType = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return TargetItemForIDList;
}
