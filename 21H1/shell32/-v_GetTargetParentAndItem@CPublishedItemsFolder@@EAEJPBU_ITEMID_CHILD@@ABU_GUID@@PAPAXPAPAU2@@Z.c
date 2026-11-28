/*
 * XREFs of ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAXPAPAU2@@Z @ 0x69B4CE30
 * Callers:
 *     ?GetIconOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAH@Z @ 0x69B495A0 (-GetIconOf@CPublishedItemsFolder@@UAGJPBU_ITEMID_CHILD@@IPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CPublishedItemsFolder::v_GetTargetParentAndItem(
        unsigned __int16 **this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        void **a4,
        struct _ITEMID_CHILD **a5)
{
  HRESULT TargetItemForIDList; // edi
  void *v7; // [esp+10h] [ebp-8h] BYREF

  *a4 = 0;
  *a5 = 0;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          this - 6,
                          a2,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v7);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = GetParentAndChildIDListFromItem((_DWORD **)v7, (int)a3, a4, (LPVOID *)a5);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return TargetItemForIDList;
}
