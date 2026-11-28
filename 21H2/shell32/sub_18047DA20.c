/*
 * XREFs of sub_18047DA20 @ 0x18047DA20
 * Callers:
 *     sub_18047DBB0 @ 0x18047DBB0 (sub_18047DBB0.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

int __fastcall sub_18047DA20(__int64 a1)
{
  *(_QWORD *)a1 = off_1805EC130;
  *(_QWORD *)(a1 + 8) = off_1805D9C20;
  *(_QWORD *)(a1 + 16) = off_1805D9CE8;
  *(_QWORD *)(a1 + 24) = off_1805D9CC8;
  *(_QWORD *)(a1 + 32) = off_1805D9C00;
  sub_180034C40((__int64 *)(a1 + 72));
  sub_180034C18((__int64 *)(a1 + 96));
  sub_180034C40((__int64 *)(a1 + 104));
  sub_180034C40((__int64 *)(a1 + 112));
  sub_18002BDEC((void **)(a1 + 80));
  sub_18002BDEC((void **)(a1 + 88));
  sub_18002BDEC((void **)(a1 + 136));
  return sub_1800B8080(a1);
}
