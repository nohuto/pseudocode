/*
 * XREFs of sub_18045D7BC @ 0x18045D7BC
 * Callers:
 *     __multtenpow12 @ 0x1800F99D4 (__multtenpow12.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 */

__int64 __fastcall sub_18045D7BC(__int64 a1)
{
  sub_18005844C((_RTL_RUN_ONCE *)&stru_180704CC8);
  LODWORD(a1) = *(_DWORD *)(a1 + 584);
  LeaveCriticalSection(&stru_180704CC8);
  return (unsigned int)a1;
}
