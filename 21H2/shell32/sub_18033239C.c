/*
 * XREFs of sub_18033239C @ 0x18033239C
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 *     sub_18033B87C @ 0x18033B87C (sub_18033B87C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18032DF8C @ 0x18032DF8C (sub_18032DF8C.c)
 *     sub_180338B78 @ 0x180338B78 (sub_180338B78.c)
 */

LRESULT __fastcall sub_18033239C(__int64 a1, int a2, double a3)
{
  LPARAM v3; // xmm6_8
  HWND v6; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)&a3;
  *(double *)lParam = a3;
  sub_180338B78();
  if ( a2 == 1 )
  {
    sub_18032DF8C(a1, a3, *(double *)(a1 + 56), (double *)lParam);
    v3 = lParam[0];
  }
  v6 = *(HWND *)(a1 + 24);
  lParam[0] = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 56) = v3;
  lParam[1] = v3;
  return SendMessageW(v6, 0x403u, 2uLL, (LPARAM)lParam);
}
