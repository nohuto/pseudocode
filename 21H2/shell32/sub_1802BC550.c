/*
 * XREFs of sub_1802BC550 @ 0x1802BC550
 * Callers:
 *     sub_1802BA9E4 @ 0x1802BA9E4 (sub_1802BA9E4.c)
 *     sub_1802BDD74 @ 0x1802BDD74 (sub_1802BDD74.c)
 * Callees:
 *     sub_1802BAADC @ 0x1802BAADC (sub_1802BAADC.c)
 */

__int64 __fastcall sub_1802BC550(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1802BAADC((_QWORD *)a1);
  return v1;
}
