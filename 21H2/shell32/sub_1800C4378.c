/*
 * XREFs of sub_1800C4378 @ 0x1800C4378
 * Callers:
 *     sub_1800C424C @ 0x1800C424C (sub_1800C424C.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 * Callees:
 *     <none>
 */

int *__fastcall sub_1800C4378(__int64 a1, int *a2, int a3)
{
  int v3; // r9d
  int v4; // ecx

  v3 = *(_DWORD *)(a1 + 196);
  v4 = a3 * *(_DWORD *)(a1 + 176);
  a2[1] = 0;
  *a2 = (v4 / 96 - a3 * v3 / 96) / 2;
  return a2;
}
