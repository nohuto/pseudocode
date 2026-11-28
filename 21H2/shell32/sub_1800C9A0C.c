/*
 * XREFs of sub_1800C9A0C @ 0x1800C9A0C
 * Callers:
 *     sub_1800CA27C @ 0x1800CA27C (sub_1800CA27C.c)
 * Callees:
 *     sub_1800C9A74 @ 0x1800C9A74 (sub_1800C9A74.c)
 *     sub_1801489EC @ 0x1801489EC (sub_1801489EC.c)
 */

char __fastcall sub_1800C9A0C(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !(unsigned __int8)sub_1800C9A74(a1, a3) )
    return 0;
  sub_1801489EC(
    *(_QWORD *)(a1 + 8),
    (*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) & -(__int64)(*(_QWORD *)(a1 + 8) < *(_QWORD *)(a1 + 16)),
    a2,
    a3);
  *(_QWORD *)(a1 + 8) += a3;
  return 1;
}
