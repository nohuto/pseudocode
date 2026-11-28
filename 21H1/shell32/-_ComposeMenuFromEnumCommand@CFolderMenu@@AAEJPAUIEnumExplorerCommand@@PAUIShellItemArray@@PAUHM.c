/*
 * XREFs of ?_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAI@Z @ 0x69BB5C48
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BB52C0 (-QueryContextMenu@CFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z @ 0x698F561B (-SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ShouldDisableAppHostedViewSubCommand@@YG_NPBG@Z @ 0x69BB55DB (-ShouldDisableAppHostedViewSubCommand@@YG_NPBG@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 */

int __thiscall CFolderMenu::_ComposeMenuFromEnumCommand(
        IUnknown **this,
        struct IEnumExplorerCommand *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8)
{
  HMENU v8; // edi
  int i; // eax
  int (__thiscall *v10)(_DWORD, void *, GUID *, void **); // esi
  void *v11; // esi
  int (__thiscall *v12)(_DWORD, void *, HKEY *, const unsigned __int16 **); // edi
  HKEY v13; // eax
  void *v16; // [esp+20h] [ebp-3Ch] BYREF
  int v17; // [esp+24h] [ebp-38h] BYREF
  unsigned int v18; // [esp+28h] [ebp-34h] BYREF
  const unsigned __int16 *v19; // [esp+2Ch] [ebp-30h] BYREF
  int v20; // [esp+30h] [ebp-2Ch]
  int v21; // [esp+34h] [ebp-28h]
  HKEY hKey; // [esp+38h] [ebp-24h] BYREF
  unsigned int v23; // [esp+3Ch] [ebp-20h] BYREF
  void *ppvOut; // [esp+40h] [ebp-1Ch] BYREF
  void *v25; // [esp+44h] [ebp-18h] BYREF
  _DWORD v26[4]; // [esp+48h] [ebp-14h] BYREF
  int v27; // [esp+58h] [ebp-4h]

  v8 = a4;
  v23 = a7;
  v17 = 0;
  v26[0] = 0;
  for ( i = ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumExplorerCommand *, ULONG, IExplorerCommand **, ULONG *), struct IEnumExplorerCommand *, int, void **, _DWORD))a2->lpVtbl->Next)(
              a2->lpVtbl->Next,
              a2,
              1,
              &v16,
              0);
        !i && v23 <= a6;
        i = ((int (__thiscall *)(HRESULT (__stdcall *)(IEnumExplorerCommand *, ULONG, IExplorerCommand **, ULONG *), struct IEnumExplorerCommand *, int, void **, _DWORD))a2->lpVtbl->Next)(
              a2->lpVtbl->Next,
              a2,
              1,
              &v16,
              0) )
  {
    v26[0] = v26[0] & 3;
    ppvOut = 0;
    v27 = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvOut);
    if ( IUnknown_QueryService(
           this[1],
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           &v18) >= 0
      && (v18 & 0x4000) != 0 )
    {
      v25 = 0;
      LOBYTE(v27) = 1;
      v10 = **(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v16;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
      if ( v10(v10, v16, &_GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v25) >= 0 )
      {
        hKey = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        LOBYTE(v27) = 3;
        v11 = v25;
        v12 = *(int (__thiscall **)(_DWORD, void *, HKEY *, const unsigned __int16 **))(*(_DWORD *)v25 + 16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
        v20 = -1;
        v21 = -1;
        if ( v12(v12, v11, &hKey, &v19) >= 0 && ShouldDisableAppHostedViewSubCommand(v19) )
          v26[0] |= 8u;
        LOBYTE(v27) = 4;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
        LOBYTE(v27) = 5;
        v13 = hKey;
        hKey = 0;
        if ( v13 )
          RegCloseKey(v13);
        v8 = a4;
      }
      LOBYTE(v27) = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v25);
    }
    CFolderMenu::_InsertCommandToMenu(v16, a3, v8, a5, a6, v23, &v17, v26, 1, &v23);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    v27 = -1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvOut);
  }
  if ( (v26[0] & 4) != 0 )
    SHEnableMenuCheckMarkOrBmp(v8);
  *a8 = v23;
  return 0;
}
