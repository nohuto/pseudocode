/*
 * XREFs of ?_GetAttributes@CPublishedItemsFolder@@AAEJPBU_ITEMID_CHILD@@KPAK@Z @ 0x69B4B4E6
 * Callers:
 *     ?v_GetAttributesOf@CPublishedItemsFolder@@EAEJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69B4CBB0 (-v_GetAttributesOf@CPublishedItemsFolder@@EAEJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x69B4BF32 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ?_Validate@CPublishedItemsFolder@@AAEJXZ @ 0x69B4C2F1 (-_Validate@CPublishedItemsFolder@@AAEJXZ.c)
 */

int __thiscall CPublishedItemsFolder::_GetAttributes(
        struct _GUID *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int *a4)
{
  struct _GUID *v4; // esi
  int TargetItemForIDList; // edi
  void *v8; // [esp+10h] [ebp-8h] BYREF

  v4 = this;
  *a4 = 0;
  TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                          (CPublishedItemsFolder *)this,
                          a2,
                          &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v8);
  if ( TargetItemForIDList >= 0 )
  {
    TargetItemForIDList = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int *))(*(_DWORD *)v8 + 24))(
                            *(_DWORD *)(*(_DWORD *)v8 + 24),
                            v8,
                            a3,
                            a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    v4 = this;
  }
  *a4 &= 0xFFFFFFCD;
  if ( (a3 & 0x1000000) != 0 )
    return CPublishedItemsFolder::_Validate(v4);
  return TargetItemForIDList;
}
