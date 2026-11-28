/*
 * XREFs of sub_1802CD8C4 @ 0x1802CD8C4
 * Callers:
 *     sub_1802CCE10 @ 0x1802CCE10 (sub_1802CCE10.c)
 * Callees:
 *     sub_1802CCFB0 @ 0x1802CCFB0 (sub_1802CCFB0.c)
 *     sub_1802CD2BC @ 0x1802CD2BC (sub_1802CD2BC.c)
 */

__int64 __fastcall sub_1802CD8C4(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = sub_1802CCFB0(a1);
  if ( (int)result >= 0 )
    return sub_1802CD2BC(a1, a2, L"Implementing");
  return result;
}
