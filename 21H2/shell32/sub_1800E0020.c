/*
 * XREFs of sub_1800E0020 @ 0x1800E0020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall sub_1800E0020(_DWORD *a1)
{
  void *result; // rax

  a1[1] = 0;
  result = a1;
  a1[2] = 0;
  *a1 = 3;
  return result;
}
