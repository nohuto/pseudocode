/*
 * XREFs of sub_18009FD28 @ 0x18009FD28
 * Callers:
 *     sub_180002EA0 @ 0x180002EA0 (sub_180002EA0.c)
 * Callees:
 *     <none>
 */

int *sub_18009FD28()
{
  int *result; // rax

  dword_180702600 = 14400;
  stru_180702638.Ptr = 0LL;
  dword_180702604 = 604800;
  result = &dword_180702600;
  byte_180702608 = 0;
  *(_OWORD *)&xmmword_180702610 = 0LL;
  unk_180702620 = 0LL;
  byte_180702630 = 1;
  return result;
}
