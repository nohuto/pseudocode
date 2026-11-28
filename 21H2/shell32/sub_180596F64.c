/*
 * XREFs of sub_180596F64 @ 0x180596F64
 * Callers:
 *     sub_1802C2B60 @ 0x1802C2B60 (sub_1802C2B60.c)
 *     sub_180418AB0 @ 0x180418AB0 (sub_180418AB0.c)
 *     sub_18041C540 @ 0x18041C540 (sub_18041C540.c)
 *     sub_1804C1A44 @ 0x1804C1A44 (sub_1804C1A44.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

char *__fastcall sub_180596F64(char *a1, __int64 a2)
{
  char *result; // rax

  STORAGE_SHCreateShellItemArrayFromShellItem(a2, &stru_18061F048, a1 + 168);
  memset(a1, 0, 0x68uLL);
  *(_DWORD *)a1 = 104;
  *((_QWORD *)a1 + 24) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_QWORD *)a1 + 22) = 0LL;
  *((_QWORD *)a1 + 23) = 0LL;
  a1[208] = 0;
  result = a1;
  *((_DWORD *)a1 + 10) = 1;
  *((_DWORD *)a1 + 1) = 0x4000000;
  return result;
}
