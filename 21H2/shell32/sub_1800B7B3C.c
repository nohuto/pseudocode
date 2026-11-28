/*
 * XREFs of sub_1800B7B3C @ 0x1800B7B3C
 * Callers:
 *     sub_1800B7B00 @ 0x1800B7B00 (sub_1800B7B00.c)
 * Callees:
 *     sub_18050FF30 @ 0x18050FF30 (sub_18050FF30.c)
 */

__int64 __fastcall sub_1800B7B3C(_QWORD *a1)
{
  volatile signed __int32 *v2; // rcx

  *a1 = off_1805BFBA8;
  a1[1] = off_1805B4FE0;
  a1[2] = off_1805B4FC0;
  a1[3] = off_1805B4FA0;
  a1[4] = off_1805B4F80;
  v2 = (volatile signed __int32 *)a1[9];
  if ( v2 && _InterlockedExchangeAdd(v2 + 300, 0xFFFFFFFF) == 1 )
    sub_18050FF30((LPVOID)v2);
  return sub_1800B8080(a1);
}
