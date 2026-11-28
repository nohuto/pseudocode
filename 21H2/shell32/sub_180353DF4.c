/*
 * XREFs of sub_180353DF4 @ 0x180353DF4
 * Callers:
 *     sub_180350FA0 @ 0x180350FA0 (sub_180350FA0.c)
 *     sub_180351C20 @ 0x180351C20 (sub_180351C20.c)
 *     sub_180351F80 @ 0x180351F80 (sub_180351F80.c)
 *     sub_180352D64 @ 0x180352D64 (sub_180352D64.c)
 *     sub_180353188 @ 0x180353188 (sub_180353188.c)
 *     sub_1803539B8 @ 0x1803539B8 (sub_1803539B8.c)
 *     sub_1803542A4 @ 0x1803542A4 (sub_1803542A4.c)
 *     sub_180354914 @ 0x180354914 (sub_180354914.c)
 *     sub_180354AD0 @ 0x180354AD0 (sub_180354AD0.c)
 *     sub_18035597C @ 0x18035597C (sub_18035597C.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 *     sub_180358118 @ 0x180358118 (sub_180358118.c)
 *     sub_1803581BC @ 0x1803581BC (sub_1803581BC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180353DF4(__int64 a1, LPARAM a2)
{
  int result; // eax

  SendMessageW(*(HWND *)(a1 + 352), 0x434u, 0LL, a2);
  result = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  if ( *(_DWORD *)(a2 + 4) > result )
  {
    result = GetWindowTextLengthW(*(HWND *)(a1 + 352));
    *(_DWORD *)(a2 + 4) = result;
  }
  return result;
}
