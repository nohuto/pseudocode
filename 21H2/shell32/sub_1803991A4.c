/*
 * XREFs of sub_1803991A4 @ 0x1803991A4
 * Callers:
 *     sub_180399764 @ 0x180399764 (sub_180399764.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1803991A4(HWND a1, int a2, int a3, UINT a4)
{
  if ( a3 == 2 )
    SendDlgItemMessageW(a1, a2, 0xF4u, 6uLL, 0LL);
  return CheckDlgButton(a1, a2, a4);
}
