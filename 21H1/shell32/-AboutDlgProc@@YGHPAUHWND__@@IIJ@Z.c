/*
 * XREFs of ?AboutDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AE3970
 * Callers:
 *     <none>
 * Callees:
 *     ?PaintAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8C4F (-PaintAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 *     ?_ApplyLayout@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8DDE (-_ApplyLayout@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 *     ?_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8E5E (-_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AEDE09 (-_UpdateLineVisibility@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 */

int __stdcall AboutDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, LONG dwNewLong)
{
  int v4; // esi
  LONG WindowLongW; // edi
  UINT DpiForWindow; // esi
  int v7; // eax
  HMODULE LibraryW; // edi
  int v10; // [esp-8h] [ebp-18h]
  LPARAM v11; // [esp-4h] [ebp-14h]
  struct ABOUT_PARAMS *v12; // [esp+4h] [ebp-Ch]

  v4 = 1;
  WindowLongW = GetWindowLongW(hWnd, 8);
  switch ( a2 )
  {
    case 2u:
      if ( WindowLongW && *(_DWORD *)(WindowLongW + 16) )
      {
        DeleteObject(*(HGDIOBJ *)(WindowLongW + 16));
        *(_DWORD *)(WindowLongW + 16) = 0;
      }
      break;
    case 0xFu:
      if ( *(_DWORD *)(WindowLongW + 16) )
        PaintAboutDlg((HWND)HIDWORD(v11), v12);
      break;
    case 0x4Eu:
      if ( a3 != 13586 || *(_DWORD *)(dwNewLong + 8) != -2 && *(_DWORD *)(dwNewLong + 8) != -4 )
        return 0;
      LibraryW = LoadLibraryW(L"msftedit.dll");
      if ( LibraryW )
      {
        LODWORD(v11) = 0;
        DialogBoxParamW(g_hinst, (LPCWSTR)0x3815, hWnd, LicenseDlgProc, v11);
        FreeLibrary(LibraryW);
      }
      break;
    case 0x110u:
      SetWindowLongW(hWnd, 8, dwNewLong);
      _InitAboutDlg((HWND)HIDWORD(v11), v12);
      break;
    case 0x111u:
      LODWORD(v11) = 1;
      EndDialog(hWnd, v11);
      return v4;
    case 0x2E0u:
      DpiForWindow = GetDpiForWindow(hWnd);
      v7 = MulDiv(*(_DWORD *)(WindowLongW + 36), DpiForWindow, *(_DWORD *)(WindowLongW + 12));
      v10 = *(_DWORD *)(WindowLongW + 12);
      *(_DWORD *)(WindowLongW + 36) = v7;
      *(_DWORD *)(WindowLongW + 40) = MulDiv(*(_DWORD *)(WindowLongW + 40), DpiForWindow, v10);
      *(_DWORD *)(WindowLongW + 12) = DpiForWindow;
      _ApplyLayout((HWND)v11, (struct ABOUT_PARAMS *)HIDWORD(v11));
      return 1;
    case 0x31Au:
      _UpdateLineVisibility((HWND)HIDWORD(v11), v12);
      return v4;
    default:
      return 0;
  }
  return v4;
}
