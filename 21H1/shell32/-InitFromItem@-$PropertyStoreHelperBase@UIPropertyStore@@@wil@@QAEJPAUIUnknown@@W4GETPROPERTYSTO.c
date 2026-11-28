/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x698CB2B4
 * Callers:
 *     ?IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z @ 0x698CB017 (-IShellItem_IsPinnedToQuickAccess@@YG_NPAUIShellItem@@@Z.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x698D9B93 (-UpdateShellItemAppContext@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?IShellItem_GetFileAttributes@@YGJPAUIShellItem@@PAK@Z @ 0x69B337F3 (-IShellItem_GetFileAttributes@@YGJPAUIShellItem@@PAK@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YG_NPAUIShellItem@@@Z @ 0x69B33944 (-IShellItem_ShouldForceDownload@@YG_NPAUIShellItem@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z @ 0x69BD91CD (-IsItemUnderStorageProvider@@YG_NPAUIShellItem@@PBG@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ?IShellItem_IsOfflineFileSystem@@YG_NPAUIShellItem@@@Z @ 0x69C5A28A (-IShellItem_IsOfflineFileSystem@@YG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        void *this,
        int (__thiscall ***a2)(_DWORD, void *, GUID *, void **),
        unsigned int a3)
{
  int (__thiscall *v4)(_DWORD, void *, GUID *, void **); // esi
  int v5; // esi
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, void *, unsigned int, GUID *, void *); // edi
  void *v9[5]; // [esp+10h] [ebp-14h] BYREF

  v9[0] = 0;
  v9[4] = 0;
  v4 = **a2;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v9);
  v5 = v4(v4, a2, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v9);
  if ( v5 >= 0 )
  {
    v6 = v9[0];
    v7 = *(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void *))(*(_DWORD *)v9[0] + 32);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(this);
    v5 = v7(v7, v6, a3, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, this);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v9);
  return v5;
}
