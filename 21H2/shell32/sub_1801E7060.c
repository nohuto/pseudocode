/*
 * XREFs of sub_1801E7060 @ 0x1801E7060
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042AD30 @ 0x18042AD30 (sub_18042AD30.c)
 */

__int64 __fastcall sub_1801E7060(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 120) )
    return sub_18042AD30();
  return result;
}
