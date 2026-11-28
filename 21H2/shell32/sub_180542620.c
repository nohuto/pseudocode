/*
 * XREFs of sub_180542620 @ 0x180542620
 * Callers:
 *     sub_18053CF34 @ 0x18053CF34 (sub_18053CF34.c)
 * Callees:
 *     SHELL32_95 @ 0x18009E410 (SHELL32_95.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180542620(int a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( (a1 & 0xC0581E0) != 0 )
  {
    v5 = SHELL32_95(a2, a2);
    *a3 = v5;
    return v5 == 0 ? 0x80004005 : 0;
  }
  else
  {
    sub_1800D1940((int)retaddr, 128, (int)"onecoreuap\\shell\\lib\\bindctx.cpp", -2147024809);
    return 2147942487LL;
  }
}
