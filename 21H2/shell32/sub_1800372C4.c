/*
 * XREFs of sub_1800372C4 @ 0x1800372C4
 * Callers:
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_1800C57D4 @ 0x1800C57D4 (sub_1800C57D4.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_180502BA0 @ 0x180502BA0 (sub_180502BA0.c)
 * Callees:
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 */

__int64 __fastcall sub_1800372C4(__int64 a1)
{
  sub_18005D5B0(*(_QWORD *)a1, sub_180067810, 0LL);
  *(_DWORD *)(a1 + 324) = -1;
  return sub_18008567C(-2147483647LL, L"Control Panel\\Desktop", L"LastUpdated", 0xFFFFFFFFLL);
}
