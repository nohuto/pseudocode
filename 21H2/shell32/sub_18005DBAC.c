/*
 * XREFs of sub_18005DBAC @ 0x18005DBAC
 * Callers:
 *     sub_18005DA60 @ 0x18005DA60 (sub_18005DA60.c)
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     sub_1800C6254 @ 0x1800C6254 (sub_1800C6254.c)
 * Callees:
 *     sub_1800C5F9C @ 0x1800C5F9C (sub_1800C5F9C.c)
 */

_QWORD *__fastcall sub_18005DBAC(__int64 a1, _QWORD *a2, __int64 a3)
{
  LOBYTE(a3) = **(_DWORD **)(a1 + 48) == 1;
  sub_1800C5F9C(a2, a1, a3);
  *a2 = off_1805C1068;
  return a2;
}
