/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z @ 0x698C48F7 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YGJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z @ 0x6990BFEE (-IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z.c)
 *     ?ExecuteCommand@CObservableItem@@UAGJPAUHSTRING__@@0@Z @ 0x69BC8CD0 (-ExecuteCommand@CObservableItem@@UAGJPAUHSTRING__@@0@Z.c)
 *     ?IShellItem_GetItemOfflineStatus@@YGKPAUIShellItem@@@Z @ 0x69C1458A (-IShellItem_GetItemOfflineStatus@@YGKPAUIShellItem@@@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YGKPAUIShellItem@@PAK@Z @ 0x69C2CD4A (-_GetTileBackgroundColorForAppItem@@YGKPAUIShellItem@@PAK@Z.c)
 *     ?GetKindFlags@@YG?AW4KIND_FLAGS@@PAUIShellItem2@@@Z @ 0x69C445E4 (-GetKindFlags@@YG-AW4KIND_FLAGS@@PAUIShellItem2@@@Z.c)
 *     ?_GetFastValueForItem@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69C598EE (-_GetFastValueForItem@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 *     _GetCommandsForItem@12 @ 0x69C59F42 (_GetCommandsForItem@12.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z @ 0x69D03263 (-GetConnectedSearchResultsLauncherMode@@YGJPAUIUnknown@@PAUHWND__@@PAUIShellItem@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        int *this,
        int (__thiscall ***a2)(_DWORD, void *, GUID *, void **),
        int a3,
        int a4,
        int a5)
{
  int (__thiscall *v6)(_DWORD, void *, GUID *, void **); // esi
  int v7; // esi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, int, int, int, GUID *, int *); // edi
  void *v11[5]; // [esp+14h] [ebp-14h] BYREF

  v11[0] = 0;
  v11[4] = 0;
  v6 = **a2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  v7 = v6(v6, a2, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v11);
  if ( v7 >= 0 )
  {
    v8 = v11[0];
    v9 = *(int (__thiscall **)(_DWORD, void *, int, int, int, GUID *, int *))(*(_DWORD *)v11[0] + 40);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(this);
    v7 = v9(v9, v8, a4, a5, a3, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, this);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v11);
  return v7;
}
