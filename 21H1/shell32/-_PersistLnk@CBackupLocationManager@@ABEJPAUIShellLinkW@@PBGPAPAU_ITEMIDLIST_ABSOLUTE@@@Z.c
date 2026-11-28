/*
 * XREFs of ?_PersistLnk@CBackupLocationManager@@ABEJPAUIShellLinkW@@PBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3BACF
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBGPAUIShellLinkW@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38325 (-CreateBackupLnk@CBackupLocationManager@@QBEJPBGPAUIShellLinkW@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PBGK11PAPAU2@@Z @ 0x69C3B5D4 (-_CreateNewShortcut@CBackupLocationManager@@ABEJPBU_ITEMIDLIST_ABSOLUTE@@PBGK11PAPAU2@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@ABEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C3B46F (-_CreateKnownFolderPidl@CBackupLocationManager@@ABEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CBackupLocationManager::_PersistLnk(
        IBindCtx *this,
        struct IShellLinkW *a2,
        const unsigned __int16 *pszName,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  HRESULT KnownFolderPidl; // edi
  void *v7; // [esp+14h] [ebp-8h] BYREF

  KnownFolderPidl = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, const IID *const, void **), struct IShellLinkW *, GUID *, void **))a2->lpVtbl->QueryInterface)(
                      a2->lpVtbl->QueryInterface,
                      a2,
                      &_GUID_0000010b_0000_0000_c000_000000000046,
                      &v7);
  if ( KnownFolderPidl >= 0 )
  {
    KnownFolderPidl = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, _DWORD))(*(_DWORD *)v7 + 24))(
                        *(_DWORD *)(*(_DWORD *)v7 + 24),
                        v7,
                        pszName,
                        0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    if ( KnownFolderPidl >= 0 )
    {
      KnownFolderPidl = CBackupLocationManager::_CreateKnownFolderPidl(this, pszName, (LPITEMIDLIST *)a4);
      if ( KnownFolderPidl < 0 )
        return SHParseDisplayName(pszName, 0, (LPITEMIDLIST *)a4, 0, 0);
    }
  }
  return KnownFolderPidl;
}
