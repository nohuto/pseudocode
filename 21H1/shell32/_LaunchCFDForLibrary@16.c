/*
 * XREFs of _LaunchCFDForLibrary@16 @ 0x69CA53F3
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ @ 0x69CA0D41 (-_HandleAddLocation@CManageLibraryLocationBase@@IAEXXZ.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z @ 0x69C9FA1D (-LoadCustomMessageForItem@@YGJPAUHINSTANCE__@@PAUIShellItem@@W4_SIGDN@@IIPAG@Z.c)
 */

HRESULT __fastcall LaunchCFDForLibrary(int a1, va_list a2, void *a3, int a4)
{
  HRESULT CustomMessageForItem; // edi
  enum _SIGDN v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-43Ch]
  unsigned __int16 *v9; // [esp+4h] [ebp-438h]
  void *v11; // [esp+14h] [ebp-428h] BYREF
  void *v12; // [esp+18h] [ebp-424h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-420h] BYREF
  unsigned int v14; // [esp+20h] [ebp-41Ch] BYREF
  unsigned int v15; // [esp+24h] [ebp-418h] BYREF
  WCHAR Buffer[260]; // [esp+28h] [ebp-414h] BYREF
  unsigned int v17[130]; // [esp+230h] [ebp-20Ch] BYREF

  v12 = a3;
  CustomMessageForItem = CoCreateInstance(
                           &CLSID_FileOpenDialog,
                           0,
                           1u,
                           &_GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
                           &ppv);
  if ( CustomMessageForItem >= 0 )
  {
    CustomMessageForItem = SHGetKnownFolderItem(
                             &FOLDERID_UsersFiles,
                             KF_FLAG_DEFAULT,
                             0,
                             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v11);
    if ( CustomMessageForItem < 0 )
    {
LABEL_21:
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return CustomMessageForItem;
    }
    CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, void *, _DWORD))(*(_DWORD *)ppv + 84))(
                             *(_DWORD *)(*(_DWORD *)ppv + 84),
                             ppv,
                             v11,
                             0);
    if ( CustomMessageForItem < 0
      || (CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, void *))(*(_DWORD *)ppv + 44))(
                                   *(_DWORD *)(*(_DWORD *)ppv + 44),
                                   ppv,
                                   v11),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 40))(
                                   *(_DWORD *)(*(_DWORD *)ppv + 40),
                                   ppv,
                                   &v15),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv + 36))(
                                   *(_DWORD *)(*(_DWORD *)ppv + 36),
                                   ppv,
                                   v15 | 0x20),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *))(*(_DWORD *)ppv + 96))(
                                   *(_DWORD *)(*(_DWORD *)ppv + 96),
                                   ppv,
                                   &GUID_LibraryFileDialog),
          CustomMessageForItem < 0)
      || (CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, void *, unsigned int *))(*(_DWORD *)ppv + 28))(
                                   *(_DWORD *)(*(_DWORD *)ppv + 28),
                                   ppv,
                                   v12,
                                   &v14),
          CustomMessageForItem < 0) )
    {
LABEL_20:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      goto LABEL_21;
    }
    if ( a2 )
    {
      CustomMessageForItem = LoadCustomMessageForItem(
                               a2,
                               g_hinst,
                               0,
                               (struct IShellItem *)0x8771,
                               v6,
                               (unsigned __int16 *)v17,
                               v8,
                               v9);
      if ( CustomMessageForItem < 0 )
      {
LABEL_19:
        (*(void (__thiscall **)(_DWORD, LPVOID, unsigned int))(*(_DWORD *)ppv + 32))(
          *(_DWORD *)(*(_DWORD *)ppv + 32),
          ppv,
          v14);
        goto LABEL_20;
      }
      CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int *))(*(_DWORD *)ppv + 68))(
                               *(_DWORD *)(*(_DWORD *)ppv + 68),
                               ppv,
                               v17);
    }
    if ( CustomMessageForItem >= 0 )
    {
      if ( LoadStringW(g_hinst, 0x8773u, Buffer, 260) )
      {
        CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *))(*(_DWORD *)ppv + 72))(
                                 *(_DWORD *)(*(_DWORD *)ppv + 72),
                                 ppv,
                                 Buffer);
        if ( CustomMessageForItem >= 0 )
        {
          CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 12))(
                                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                                   ppv,
                                   a1);
          if ( CustomMessageForItem >= 0 )
          {
            CustomMessageForItem = (*(int (__thiscall **)(_DWORD, LPVOID, void **))(*(_DWORD *)ppv + 80))(
                                     *(_DWORD *)(*(_DWORD *)ppv + 80),
                                     ppv,
                                     &v12);
            if ( CustomMessageForItem >= 0 )
            {
              CustomMessageForItem = (**(int (__thiscall ***)(_DWORD, void *, GUID *, int))v12)(
                                       **(_DWORD **)v12,
                                       v12,
                                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       a4);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
            }
          }
        }
      }
      else
      {
        CustomMessageForItem = -2147467259;
      }
    }
    goto LABEL_19;
  }
  return CustomMessageForItem;
}
