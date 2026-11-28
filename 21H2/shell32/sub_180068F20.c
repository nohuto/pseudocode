/*
 * XREFs of sub_180068F20 @ 0x180068F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180068F20(int *a1)
{
  int result; // eax

  *a1 = GetSystemMetrics(49);
  result = GetSystemMetrics(50);
  a1[1] = result;
  return result;
}
