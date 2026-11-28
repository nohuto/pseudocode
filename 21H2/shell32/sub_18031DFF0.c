/*
 * XREFs of sub_18031DFF0 @ 0x18031DFF0
 * Callers:
 *     sub_18031E030 @ 0x18031E030 (sub_18031E030.c)
 * Callees:
 *     sub_18031F054 @ 0x18031F054 (sub_18031F054.c)
 */

__int64 __fastcall sub_18031DFF0(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 result; // rax

  if ( a2 == 279 )
    result = sub_18031F054(a1 - 8, a3);
  else
    result = 2147500033LL;
  if ( a5 )
    *a5 = 0LL;
  return result;
}
