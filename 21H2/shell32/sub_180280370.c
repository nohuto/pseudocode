/*
 * XREFs of sub_180280370 @ 0x180280370
 * Callers:
 *     <none>
 * Callees:
 *     sub_180286840 @ 0x180286840 (sub_180286840.c)
 */

__int64 __fastcall sub_180280370(__int64 a1, __int64 a2, __int64 a3, BOOL *a4)
{
  BOOL v5; // ecx
  __int64 result; // rax

  v5 = (unsigned __int8)sub_180286840(*(IUnknown **)(a1 - 8)) != 0;
  result = 0LL;
  *a4 = v5;
  return result;
}
