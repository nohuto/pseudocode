/*
 * XREFs of sub_18045D424 @ 0x18045D424
 * Callers:
 *     sub_1800F9260 @ 0x1800F9260 (sub_1800F9260.c)
 *     __multtenpow12 @ 0x1800F99D4 (__multtenpow12.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 */

void __fastcall sub_18045D424(_DWORD *a1)
{
  sub_18005844C((_RTL_RUN_ONCE *)&stru_180704CC8);
  ++*a1;
  LeaveCriticalSection(&stru_180704CC8);
}
