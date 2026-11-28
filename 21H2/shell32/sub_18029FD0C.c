/*
 * XREFs of sub_18029FD0C @ 0x18029FD0C
 * Callers:
 *     sub_1800B93D8 @ 0x1800B93D8 (sub_1800B93D8.c)
 * Callees:
 *     sub_18029FE30 @ 0x18029FE30 (sub_18029FE30.c)
 *     sub_18057D25C @ 0x18057D25C (sub_18057D25C.c)
 */

void __fastcall sub_18029FD0C(__int64 a1, unsigned int a2)
{
  if ( hDlg || !dword_180706C08 && (hDlg = (HWND)sub_18057D25C(a1, 13120LL, 0LL, sub_18029FDB0, 0LL)) != 0LL )
  {
    sub_18029FE30(a1, a2);
    if ( !dword_180706C08 )
    {
      ShowWindow(hDlg, 9);
      SetForegroundWindow(hDlg);
    }
  }
  dword_180706C08 = 1;
}
