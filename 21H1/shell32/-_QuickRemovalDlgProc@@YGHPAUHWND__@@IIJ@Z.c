/*
 * XREFs of ?_QuickRemovalDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A6C240
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall _QuickRemovalDlgProc(HWND hDlg, unsigned int a2, unsigned int a3, int a4)
{
  INT_PTR v5; // [esp-4h] [ebp-7DCh]
  WCHAR Buffer[1000]; // [esp+4h] [ebp-7D4h] BYREF

  if ( a2 != 272 )
  {
    if ( a2 != 273 || HIWORD(a3) )
      return 0;
    if ( (_WORD)a3 == 1 )
    {
      LODWORD(v5) = 1;
    }
    else
    {
      if ( (_WORD)a3 != 2 )
        return 0;
      LODWORD(v5) = 0;
    }
    EndDialog(hDlg, v5);
    return 0;
  }
  LoadStringW(g_hinst, 0x704Bu, Buffer, 1000);
  SetDlgItemTextW(hDlg, 100, Buffer);
  return 1;
}
