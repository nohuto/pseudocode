/*
 * XREFs of ?_CreateIDList@CHomeGroupUserShareEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z @ 0x69C63030
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAU_ITEMID_CHILD@@@Z @ 0x69C61E83 (-CreateItemFromData@CHomeGroupUserFolder@@QAEJPBGPAUIUsersFilesDescription@@W4TRIBIT@@PAPAU_ITEM.c)
 */

int __thiscall CHomeGroupUserShareEnumerator::_CreateIDList(
        CHomeGroupUserShareEnumerator *this,
        struct IObjectWithOwner *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  int ItemFromData; // edi
  void *v7; // [esp+10h] [ebp-8h] BYREF

  *a4 = 0;
  ItemFromData = (**(int (__thiscall ***)(_DWORD, struct IObjectWithOwner *, GUID *, void **))a2)(
                   **(_DWORD **)a2,
                   a2,
                   &_GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                   &v7);
  if ( ItemFromData >= 0 )
  {
    ItemFromData = CHomeGroupUserFolder::CreateItemFromData(*((_DWORD **)this + 5), 0, (int)v7, 0, a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return ItemFromData;
}
