/*
 * XREFs of ?_DriveHWDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69ADC1C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _DriveHWDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, int a4)
{
  HWND HardwarePage; // esi
  WCHAR Buffer[128]; // [esp+4h] [ebp-104h] BYREF

  if ( a2 == 272 )
  {
    HardwarePage = (HWND)DeviceCreateHardwarePageEx(hWnd, dword_69882C20, 4, 1);
    if ( HardwarePage )
    {
      LoadStringW(g_hinst, 0x2333u, Buffer, 128);
      SetWindowTextW(HardwarePage, Buffer);
      LoadStringW(g_hinst, 0x2354u, Buffer, 128);
      SetDlgItemTextW(HardwarePage, 1411, Buffer);
      EnableThemeDialogTexture(HardwarePage, 6u);
    }
    else
    {
      DestroyWindow(hWnd);
    }
  }
  return 0;
}
