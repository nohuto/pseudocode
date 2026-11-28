/*
 * XREFs of sub_180382C60 @ 0x180382C60
 * Callers:
 *     sub_180159990 @ 0x180159990 (sub_180159990.c)
 *     sub_18037D1A0 @ 0x18037D1A0 (sub_18037D1A0.c)
 * Callees:
 *     sub_180382380 @ 0x180382380 (sub_180382380.c)
 *     sub_1803870DC @ 0x1803870DC (sub_1803870DC.c)
 */

__int64 __fastcall sub_180382C60(__int64 a1, __int64 a2, int a3, void **a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    sub_1803870DC(a1);
    return sub_180382380(a1, a3, a4);
  }
  return result;
}
