/*
 * XREFs of sub_1800F595C @ 0x1800F595C
 * Callers:
 *     sub_1800F4370 @ 0x1800F4370 (sub_1800F4370.c)
 *     sub_1800F57AC @ 0x1800F57AC (sub_1800F57AC.c)
 *     GsDriverEntry @ 0x1803605D0 (GsDriverEntry.c)
 *     sub_180360600 @ 0x180360600 (sub_180360600.c)
 *     sub_180360E48 @ 0x180360E48 (sub_180360E48.c)
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 */

__int64 __fastcall sub_1800F595C(__int64 a1, void *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 48);
  sub_180059218((volatile __int64 *)(a1 + 48), a2);
  return *v2 == 0LL ? 0x80004005 : 0;
}
