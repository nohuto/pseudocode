/*
 * XREFs of sub_18058C080 @ 0x18058C080
 * Callers:
 *     sub_18058C540 @ 0x18058C540 (sub_18058C540.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

__int64 __fastcall sub_18058C080(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805F6270;
    sub_180069DF0((LPVOID)a1);
  }
  return v1;
}
