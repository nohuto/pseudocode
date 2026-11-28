/*
 * XREFs of sub_1801DCD3C @ 0x1801DCD3C
 * Callers:
 *     <none>
 * Callees:
 *     _o___std_exception_copy @ 0x1801153A2 (_o___std_exception_copy.c)
 */

__int64 __fastcall sub_1801DCD3C(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805C71A0;
  *(_OWORD *)(a1 + 8) = 0LL;
  o___std_exception_copy();
  *(_QWORD *)a1 = &off_1805C71A0;
  return a1;
}
