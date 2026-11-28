/*
 * XREFs of sub_1801DE700 @ 0x1801DE700
 * Callers:
 *     sub_1801DF0DD @ 0x1801DF0DD (sub_1801DF0DD.c)
 *     sub_1801DF18F @ 0x1801DF18F (sub_1801DF18F.c)
 *     sub_1801DF2C6 @ 0x1801DF2C6 (sub_1801DF2C6.c)
 *     sub_1801DF449 @ 0x1801DF449 (sub_1801DF449.c)
 * Callees:
 *     sub_1801DDBF0 @ 0x1801DDBF0 (sub_1801DDBF0.c)
 */

__int64 __fastcall sub_1801DE700(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 result; // rax

  result = (__int64)a2;
  if ( a2 )
    return sub_1801DDBF0(a2, a3, a1 + 24);
  return result;
}
