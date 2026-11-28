/*
 * XREFs of ?AdvancedOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C95520
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AdvancedDlgInit@@YGHPAUHWND__@@J@Z @ 0x69C952B0 (-AdvancedDlgInit@@YGHPAUHWND__@@J@Z.c)
 *     ?AdvancedDlgOnNotify@@YGXPAUADVANCEDPAGE@@PAUtagNMHDR@@@Z @ 0x69C95457 (-AdvancedDlgOnNotify@@YGXPAUADVANCEDPAGE@@PAUtagNMHDR@@@Z.c)
 *     ?ResetDefFolderSettings@CFolderOptionsPsx@@QAEJXZ @ 0x69C9589D (-ResetDefFolderSettings@CFolderOptionsPsx@@QAEJXZ.c)
 */

BOOL __stdcall AdvancedOptionsDlgProc(HWND hWnd, unsigned int a2, __int16 a3, int a4)
{
  LONG WindowLongW; // edi
  int v6; // eax
  int v7; // ecx
  HWND Parent; // eax
  int v9; // eax
  int v10; // edx
  WPARAM v11; // [esp-8h] [ebp-30h]
  WPARAM v12; // [esp-8h] [ebp-30h]
  LPARAM v13; // [esp+0h] [ebp-28h]
  LPARAM v14; // [esp+0h] [ebp-28h]
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  tagPOINT Point; // [esp+14h] [ebp-14h] BYREF

  WindowLongW = GetWindowLongW(hWnd, 8);
  if ( a2 == 272 )
    return AdvancedDlgInit(hWnd, a4);
  if ( !WindowLongW )
    return 0;
  switch ( a2 )
  {
    case 2u:
      v10 = *(_DWORD *)(WindowLongW + 8);
      if ( v10 )
      {
        (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v10 + 16))(*(_DWORD *)(*(_DWORD *)v10 + 16), v10, 1);
        SafeRelease<IBrowserProgressSessionProvider>((int *)(WindowLongW + 8));
      }
      LocalFree((HLOCAL)WindowLongW);
      SetWindowLongW(hWnd, 8, 0);
      return 0;
    case 0x4Eu:
      AdvancedDlgOnNotify(WindowLongW, a4, (struct ADVANCEDPAGE *)v13);
      return 1;
    case 0x7Bu:
      if ( a4 != -1 )
      {
        Point.x = (__int16)a4;
        Point.y = SHIWORD(a4);
        ScreenToClient(*(HWND *)(WindowLongW + 4), &Point);
        HIDWORD(v11) = &Point;
        LODWORD(v11) = 0;
        v9 = SendMessageW((HWND)*(_DWORD *)(WindowLongW + 4), 0x1111u, v11, v13);
        if ( v9 )
        {
          HIDWORD(v12) = v9;
          LODWORD(v12) = 9;
          SendMessageW(*(HWND *)(WindowLongW + 4), 0x110Bu, v12, v14);
        }
      }
      return 0;
    case 0x111u:
      if ( a3 == 30121 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(WindowLongW + 8) + 16))(
          *(_DWORD *)(**(_DWORD **)(WindowLongW + 8) + 16),
          *(_DWORD *)(WindowLongW + 8),
          2);
        Parent = GetParent(hWnd);
        SendMessageW(Parent, 0x468u, (unsigned int)hWnd, v13);
        *(_DWORD *)(WindowLongW + 16) = 1;
        return 0;
      }
      if ( a3 == 30122 )
      {
        if ( _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7645, (LPCWSTR)0x7643, 0x44u) != 6 )
          return 0;
        if ( CoCreateInstance(&CLSID_InfoBarManager, 0, 1u, &_GUID_9040e4e1_1ef9_4949_a379_36bc095d1ce4, &ppv) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 20))(*(_DWORD *)(*(_DWORD *)ppv + 20), ppv);
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        CFolderOptionsPsx::ResetDefFolderSettings(*(CFolderOptionsPsx **)(WindowLongW + 12));
        v6 = *(_DWORD *)(WindowLongW + 12);
      }
      else
      {
        if ( a3 != 30123 || _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x7644, (LPCWSTR)0x7643, 0x44u) != 6 )
          return 0;
        v6 = *(_DWORD *)(WindowLongW + 12);
        v7 = *(_DWORD *)(v6 + 24);
        if ( v7 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 80))(*(_DWORD *)(*(_DWORD *)v7 + 80), v7);
          v6 = *(_DWORD *)(WindowLongW + 12);
        }
      }
      *(_DWORD *)(v6 + 20) = 1;
      *(_DWORD *)(WindowLongW + 16) = 1;
      break;
  }
  return 0;
}
