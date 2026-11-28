/*
 * XREFs of ?_IsFirstFileOnEncryptableVolume@CEncryptionContextMenu@@AAE_NABV?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Z @ 0x69B47CB8
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B47840 (-Initialize@CEncryptionContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _GetVolumeFlags@12 @ 0x69AAD384 (_GetVolumeFlags@12.c)
 *     ?_StoreItemPath@CEncryptionContextMenu@@AAEJV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x69B47E0E (-_StoreItemPath@CEncryptionContextMenu@@AAEJV-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z.c)
 */

bool __thiscall CEncryptionContextMenu::_IsFirstFileOnEncryptableVolume(unsigned __int16 *this, int *a2)
{
  bool v2; // bl
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, _DWORD, void **); // edi
  unsigned __int16 *v5; // esi
  void *v7; // [esp-4h] [ebp-238h] BYREF
  unsigned __int16 *v8; // [esp+14h] [ebp-220h]
  void *v9; // [esp+18h] [ebp-21Ch] BYREF
  WCHAR FileSystemNameBuffer[266]; // [esp+1Ch] [ebp-218h] BYREF
  int v11; // [esp+230h] [ebp-4h]

  v8 = this;
  v2 = 0;
  v9 = 0;
  v11 = 0;
  v3 = *a2;
  v4 = *(int (__thiscall **)(_DWORD, int, _DWORD, void **))(*(_DWORD *)*a2 + 32);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v9);
  if ( v4(v4, v3, 0, &v9) >= 0 )
  {
    v7 = v9;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef((int *)&v7);
    v5 = v8;
    if ( CEncryptionContextMenu::_StoreItemPath(v7) >= 0 )
      v2 = (GetVolumeFlags(v5 + 26, FileSystemNameBuffer, 0x104u) & 0x20000) != 0;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v9);
  return v2;
}
