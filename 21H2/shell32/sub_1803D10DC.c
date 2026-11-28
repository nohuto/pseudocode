/*
 * XREFs of sub_1803D10DC @ 0x1803D10DC
 * Callers:
 *     sub_1803D0360 @ 0x1803D0360 (sub_1803D0360.c)
 * Callees:
 *     sub_1803D1058 @ 0x1803D1058 (sub_1803D1058.c)
 */

LRESULT __fastcall sub_1803D10DC(__int64 a1, int a2, int a3, const WCHAR *a4, LPARAM lParam)
{
  WPARAM v5; // rbx
  LPARAM v7; // rdi

  v5 = a2;
  v7 = a3;
  sub_1803D1058(a1, a4);
  SendMessageW(*(HWND *)(a1 + 1128), 0xB1u, v5, v5);
  SendMessageW(*(HWND *)(a1 + 1128), 0xC2u, 0LL, lParam);
  SendMessageW(*(HWND *)(a1 + 1128), 0xB1u, v5, v7);
  return SendMessageW(*(HWND *)(a1 + 1128), 0xB9u, 1uLL, 0LL);
}
