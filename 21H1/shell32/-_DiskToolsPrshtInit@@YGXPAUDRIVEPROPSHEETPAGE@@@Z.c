/*
 * XREFs of ?_DiskToolsPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC087
 * Callers:
 *     ?_DiskToolsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC000 (-_DiskToolsDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall _DiskToolsPrshtInit(HWND *this)
{
  HWND DlgItem; // eax
  HWND v3; // eax
  HWND v4; // eax
  HWND v5; // eax
  HWND v6; // eax
  HWND v7; // eax
  LPARAM v8; // [esp+0h] [ebp-2A4h]
  int v9; // [esp+8h] [ebp-29Ch] BYREF
  _WORD v10[280]; // [esp+Ch] [ebp-298h] BYREF
  WCHAR Buffer[50]; // [esp+23Ch] [ebp-68h] BYREF

  v9 = 560;
  if ( (int)SKGetValueW(2, L"MyComputer\\backuppath", 0, 0, v10, &v9) < 0 )
  {
    DlgItem = GetDlgItem(this[17], 14418);
    DestroyWindow(DlgItem);
    v3 = GetDlgItem(this[17], 14424);
    DestroyWindow(v3);
    v4 = GetDlgItem(this[17], 14421);
    DestroyWindow(v4);
    v5 = GetDlgItem(this[17], 14423);
    DestroyWindow(v5);
  }
  v9 = 560;
  if ( (int)SKGetValueW(2, L"MyComputer\\defragpath", 0, 0, v10, &v9) < 0 || !v10[0] )
  {
    LoadStringW(g_hinst, 0x246Au, Buffer, 50);
    SetDlgItemTextW(this[17], 14422, Buffer);
    v6 = GetDlgItem(this[17], 14420);
    EnableWindow(v6, 0);
  }
  v7 = GetDlgItem(this[17], 14416);
  SendMessageW(v7, 0x160Cu, 0x100000000uLL, v8);
}
