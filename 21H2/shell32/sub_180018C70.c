/*
 * XREFs of sub_180018C70 @ 0x180018C70
 * Callers:
 *     sub_180018B90 @ 0x180018B90 (sub_180018B90.c)
 *     sub_18015F5C0 @ 0x18015F5C0 (sub_18015F5C0.c)
 *     sub_18015F5D0 @ 0x18015F5D0 (sub_18015F5D0.c)
 * Callees:
 *     sub_180018CB0 @ 0x180018CB0 (sub_180018CB0.c)
 */

__int64 __fastcall sub_180018C70(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    sub_180018CB0((LPVOID)a1);
  return v1;
}
