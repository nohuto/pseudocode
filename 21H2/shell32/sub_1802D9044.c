/*
 * XREFs of sub_1802D9044 @ 0x1802D9044
 * Callers:
 *     sub_1802D91C8 @ 0x1802D91C8 (sub_1802D91C8.c)
 *     sub_1802D9364 @ 0x1802D9364 (sub_1802D9364.c)
 *     sub_1802D9CB0 @ 0x1802D9CB0 (sub_1802D9CB0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802D9044(__int64 a1)
{
  int result; // eax
  HWND v3; // rcx

  if ( *(_QWORD *)(a1 + 88) )
  {
    result = KillTimer(*(HWND *)(a1 + 72), 0x1D8uLL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v3 = *(HWND *)(a1 + 80);
  if ( v3 )
    return SendMessageW(v3, 0x411u, 0LL, 0LL);
  return result;
}
