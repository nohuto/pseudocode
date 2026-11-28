/*
 * XREFs of ?_DrvPrshtSetVolumeLabel@@YGXPAUHWND__@@PAVCDriveProps@@@Z @ 0x69ADCDBB
 * Callers:
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __fastcall _DrvPrshtSetVolumeLabel(HWND a1, int a2)
{
  int v3; // edi
  int v4; // eax
  HWND DlgItem; // esi
  HWND v6; // eax
  HWND v7; // eax
  HWND v8; // eax
  LPARAM v9; // [esp+0h] [ebp-118h]
  LPARAM v10; // [esp+0h] [ebp-118h]
  WPARAM wParam; // [esp+Ch] [ebp-10Ch] BYREF
  WCHAR String[128]; // [esp+14h] [ebp-104h] BYREF

  wParam = 0LL;
  v3 = (*(int (__thiscall **)(int, WCHAR *, int, char *, WPARAM *))(*(_DWORD *)a2 + 12))(
         a2,
         String,
         128,
         (char *)&wParam + 4,
         &wParam);
  if ( v3 >= 0 )
  {
    v4 = 14401;
    if ( HIDWORD(wParam) )
      goto LABEL_5;
  }
  else
  {
    HIDWORD(wParam) = 0;
    String[0] = 0;
  }
  v4 = 14418;
LABEL_5:
  DlgItem = GetDlgItem(a1, v4);
  SetWindowTextW(DlgItem, String);
  if ( HIDWORD(wParam) )
  {
    v8 = GetDlgItem(a1, 14418);
    DestroyWindow(v8);
  }
  else
  {
    SendMessageW(DlgItem, 0xCFu, 1uLL, v9);
    v6 = GetDlgItem(a1, 14401);
    DestroyWindow(v6);
    v7 = GetDlgItem(a1, 13095);
    DestroyWindow(v7);
    if ( v3 < 0 )
      EnableWindow(DlgItem, 0);
  }
  SendMessageW(DlgItem, 0xC5u, (unsigned int)wParam, v9);
  SendMessageW(DlgItem, 0xB9u, 0LL, v10);
}
