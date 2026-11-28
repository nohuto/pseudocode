/*
 * XREFs of ?_OnInitDlg@CProgressDialogUI@@AAEHPAUHWND__@@I@Z @ 0x69BC2BF0
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CGHPAUHWND__@@IIJ@Z @ 0x69BBF490 (-DialogProc@CProgressDialogUI@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?EndDialog@CProgressDialogUI@@QAEXXZ @ 0x69BBF4E8 (-EndDialog@CProgressDialogUI@@QAEXXZ.c)
 *     ?_Setup@CProgressDialogUI@@AAEJPAUHWND__@@@Z @ 0x69BC31CF (-_Setup@CProgressDialogUI@@AAEJPAUHWND__@@@Z.c)
 */

int __thiscall CProgressDialogUI::_OnInitDlg(HWND *this, HWND hWnd, unsigned int a3)
{
  HMENU SystemMenu; // eax
  LPARAM v6; // [esp+0h] [ebp-8h]

  ShowWindow(hWnd, 0);
  if ( CProgressDialogUI::_Setup((CProgressDialogUI *)this, hWnd) < 0 )
  {
    CProgressDialogUI::EndDialog((CProgressDialogUI *)this);
  }
  else
  {
    SendMessageW(this[45], 0x401u, 0x3E8000000000000uLL, v6);
    if ( ((_BYTE)this[41][16] & 9) != 0 )
      SHSetWindowBits(hWnd, -16, 0x20000, 0);
    if ( !this[56] )
    {
      SystemMenu = GetSystemMenu(hWnd, 0);
      if ( SystemMenu )
        EnableMenuItem(SystemMenu, 0xF060u, 1u);
    }
    this[62] = (HWND)1;
  }
  return 0;
}
