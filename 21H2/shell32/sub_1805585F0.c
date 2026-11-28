/*
 * XREFs of sub_1805585F0 @ 0x1805585F0
 * Callers:
 *     sub_1801604C0 @ 0x1801604C0 (sub_1801604C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805585F0(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 32);
  return *(_QWORD *)(a1 + 32) == 0LL ? 0x80004005 : 0;
}
