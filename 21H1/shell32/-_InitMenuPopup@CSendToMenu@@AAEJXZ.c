/*
 * XREFs of ?_InitMenuPopup@CSendToMenu@@AAEJXZ @ 0x69C6D96E
 * Callers:
 *     ?HandleMenuMsg2@CSendToMenu@@UAGJIIJPAJ@Z @ 0x69C6C9F0 (-HandleMenuMsg2@CSendToMenu@@UAGJIIJPAJ@Z.c)
 *     ?QueryContextMenu@CSendToMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C6CC60 (-QueryContextMenu@CSendToMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_InitializeWrappedMenu@CSendToMenu@@AAEJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x69C6DB41 (-_InitializeWrappedMenu@CSendToMenu@@AAEJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_REST.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CSendToMenu::_InitMenuPopup(CSendToMenu *this)
{
  HRESULT v2; // edi
  LPVOID v3; // edx
  LPVOID ppv; // [esp+8h] [ebp-20h] BYREF
  void *v6; // [esp+Ch] [ebp-1Ch] BYREF
  void *v7; // [esp+10h] [ebp-18h] BYREF
  _BYTE v8[16]; // [esp+14h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)SendTo_Populate_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v2 = CoCreateInstance(&CLSID_NamespaceWalker, 0, 3u, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v2 >= 0 )
  {
    v2 = CShellItemArrayAsCollection_CreateInstance(0, &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v6);
    if ( v2 >= 0 )
    {
      if ( SHGetKnownFolderItem(&FOLDERID_SendTo, KF_FLAG_DEFAULT, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v6 + 20))(*(_DWORD *)(*(_DWORD *)v6 + 20), v6, v7);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
      }
      if ( !*((_BYTE *)this + 252) )
      {
        if ( !SHWindowsPolicy(POLID_NoDrivesInSendToMenu)
          && SHGetKnownFolderItem(
               &FOLDERID_ComputerFolder,
               KF_FLAG_DEFAULT,
               0,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v7) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v6 + 20))(*(_DWORD *)(*(_DWORD *)v6 + 20), v6, v7);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        }
        if ( (*((_DWORD *)this + 13) & 0x100) != 0
          && SHGetKnownFolderItem(
               &FOLDERID_UsersFiles,
               KF_FLAG_DEFAULT,
               0,
               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v7) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v6 + 20))(*(_DWORD *)(*(_DWORD *)v6 + 20), v6, v7);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        }
      }
      v3 = ppv;
      *((_DWORD *)this + 9) = 0;
      *((_DWORD *)this + 16) = 0;
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int, _DWORD, char *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             v6,
             ~(unsigned __int16)(*((_DWORD *)this + 13) >> 3) & 0x200 | 0x404,
             0,
             this != 0 ? (char *)this + 20 : 0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
