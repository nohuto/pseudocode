/*
 * XREFs of ?_NavigateBrowserLayoutCallback@@YG_NPAUIUnknown@@J@Z @ 0x69CA7E00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z @ 0x698D9674 (-ConvertItemEnumMode@@YGJW4FOLDER_ENUM_MODE@@PAUIShellItem@@HPAPAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58 (-AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z.c)
 */

char __userpurge _NavigateBrowserLayoutCallback@<al>(int a1@<esi>, struct IUnknown *punk, IUnknown *a3)
{
  int v4; // [esp+0h] [ebp-14h]
  void *v5; // [esp+4h] [ebp-10h] BYREF
  struct IShellItem v6; // [esp+8h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+Ch] [ebp-8h] BYREF

  if ( IUnknown_QueryService(
         punk,
         &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **, int))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v5,
           a1) >= 0 )
    {
      if ( AreItemsEqualByPath((int)a3, (int)v5)
        && ConvertItemEnumMode(a3, 0, FEM_NAVIGATION, &v6, v4, (struct IShellItem **)v5) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, struct IShellItemVtbl *, int))(*(_DWORD *)ppvOut + 12))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 12),
          ppvOut,
          v6.lpVtbl,
          0x100000);
        (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v6.lpVtbl->QueryInterface + 2))(
          *((_DWORD *)v6.lpVtbl->QueryInterface + 2),
          v6.lpVtbl);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return 1;
}
