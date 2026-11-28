/*
 * XREFs of ?_GetComputerStatus@CPublishedItemsFolder@@AAEXPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B4B577
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B48EF0 (-EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 *     ?_IsOnline@CPublishedItemsFolder@@AAE_NXZ @ 0x69B4C147 (-_IsOnline@CPublishedItemsFolder@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69B4B4AA (-_EnsureSelfItem@CPublishedItemsFolder@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?GetHomeGroupComputerStatusOnBgThread@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x69B8A2DC (-GetHomeGroupComputerStatusOnBgThread@@YGJPBGPAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 */

void __userpurge CPublishedItemsFolder::_GetComputerStatus(
        CPublishedItemsFolder *this@<ecx>,
        int a2@<esi>,
        enum HOMEGROUP_COMPUTER_STATE *a3)
{
  const unsigned __int16 *v3; // [esp+0h] [ebp-10h]
  void *v4; // [esp+4h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  *(_DWORD *)a3 = 1;
  if ( CPublishedItemsFolder::_EnsureSelfItem(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v4) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, int))(*(_DWORD *)v4 + 20))(
           *(_DWORD *)(*(_DWORD *)v4 + 20),
           v4,
           -2147385343,
           &pv,
           a2) >= 0 )
    {
      GetHomeGroupComputerStatusOnBgThread(v3, (enum HOMEGROUP_COMPUTER_STATE *)v4);
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
}
