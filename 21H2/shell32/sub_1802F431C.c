/*
 * XREFs of sub_1802F431C @ 0x1802F431C
 * Callers:
 *     sub_18030BD90 @ 0x18030BD90 (sub_18030BD90.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 */

__int64 __fastcall sub_1802F431C(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = &off_1805DBAB8;
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)(a1 + 16) = off_1805DBA80;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = sub_180049F60(3);
  return a1;
}
