/*
 * XREFs of sub_180541B20 @ 0x180541B20
 * Callers:
 *     sub_1805418D0 @ 0x1805418D0 (sub_1805418D0.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 */

__int64 __fastcall sub_180541B20(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805F30B0;
    sub_180069DF0((LPVOID)a1);
  }
  return v1;
}
