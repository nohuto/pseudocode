/*
 * XREFs of sub_1805747F0 @ 0x1805747F0
 * Callers:
 *     sub_180059610 @ 0x180059610 (sub_180059610.c)
 * Callees:
 *     sub_18056A720 @ 0x18056A720 (sub_18056A720.c)
 */

int __fastcall sub_1805747F0(__int64 a1, unsigned __int16 *a2, int *a3, int a4)
{
  HWND v6; // rcx
  int v10; // ebx

  v6 = *(HWND *)(a1 + 312);
  if ( !v6 )
    return sub_18056A720(a1, a2, a3, a4);
  v10 = a3[2] - *a3;
  ShowWindow(v6, 5);
  SetWindowPos(*(HWND *)(a1 + 312), 0LL, *a3, a3[1], v10, a3[3] - a3[1], a4 | 0x14);
  if ( a2 )
    SendMessageW(*(HWND *)(a1 + 16), 0x43Bu, 0LL, *a2 | (unsigned __int64)(*a2 << 16));
  return SendMessageW(*(HWND *)(a1 + 312), 0xC8u, 0LL, 0LL);
}
