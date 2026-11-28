/*
 * XREFs of sub_1800E0B20 @ 0x1800E0B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E0B20(__int64 a1, double a2, double a3)
{
  __int64 result; // rax

  *(double *)(a1 + 8) = a2;
  result = 0LL;
  *(double *)(a1 + 16) = a3;
  return result;
}
