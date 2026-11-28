/*
 * XREFs of sub_180240DE0 @ 0x180240DE0
 * Callers:
 *     sub_180241B24 @ 0x180241B24 (sub_180241B24.c)
 *     sub_180241D84 @ 0x180241D84 (sub_180241D84.c)
 *     sub_180243124 @ 0x180243124 (sub_180243124.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180240DE0(HWND hWnd, LPARAM lParam, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx

  v5 = SendMessageW(hWnd, 0x143u, 0LL, lParam);
  v6 = v5;
  if ( v5 != -1 )
    SendMessageW(hWnd, 0x151u, v5, a3);
  return v6;
}
