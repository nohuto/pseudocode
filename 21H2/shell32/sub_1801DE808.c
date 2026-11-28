/*
 * XREFs of sub_1801DE808 @ 0x1801DE808
 * Callers:
 *     sub_1801DC8E0 @ 0x1801DC8E0 (sub_1801DC8E0.c)
 *     sub_1801DC900 @ 0x1801DC900 (sub_1801DC900.c)
 * Callees:
 *     sub_180026AD4 @ 0x180026AD4 (sub_180026AD4.c)
 */

void __fastcall sub_1801DE808(__int64 a1)
{
  if ( *(_BYTE *)a1 )
    sub_180026AD4(a1 + 72, (RTL_SRWLOCK *)(a1 + 32));
}
