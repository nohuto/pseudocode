/*
 * XREFs of sub_1800112C0 @ 0x1800112C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800112EC @ 0x1800112EC (sub_1800112EC.c)
 */

__int64 __fastcall sub_1800112C0(__int64 a1, __int64 a2, __int64 a3, BOOL *a4)
{
  BOOL v5; // ecx
  __int64 result; // rax

  v5 = sub_1800112EC(*(unsigned int *)(a1 + 36)) == 0;
  result = 0LL;
  *a4 = v5;
  return result;
}
