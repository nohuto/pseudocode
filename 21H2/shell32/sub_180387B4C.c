/*
 * XREFs of sub_180387B4C @ 0x180387B4C
 * Callers:
 *     sub_180383080 @ 0x180383080 (sub_180383080.c)
 *     sub_180383240 @ 0x180383240 (sub_180383240.c)
 *     sub_180386334 @ 0x180386334 (sub_180386334.c)
 * Callees:
 *     sub_1803835A4 @ 0x1803835A4 (sub_1803835A4.c)
 *     sub_1803881E8 @ 0x1803881E8 (sub_1803881E8.c)
 */

__int64 __fastcall sub_180387B4C(int a1, int a2, _WORD *a3)
{
  __int64 result; // rax
  __int64 v5[3]; // [rsp+40h] [rbp-18h] BYREF

  result = sub_1803881E8(a1, a2, 6144, 6144, 0LL, 0LL, v5, 0);
  if ( (int)result >= 0 )
    return sub_1803835A4(v5[0], a3);
  return result;
}
