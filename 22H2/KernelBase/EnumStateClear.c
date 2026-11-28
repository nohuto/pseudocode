/*
 * XREFs of EnumStateClear @ 0x18003B17C
 * Callers:
 *     EnumStateDestroy @ 0x18003AC90 (EnumStateDestroy.c)
 *     EnumTableGetNextEnum @ 0x18003B6D8 (EnumTableGetNextEnum.c)
 *     KeyStateListDestroy @ 0x18003D2A0 (KeyStateListDestroy.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x18003BDB0 (EnumSubtreeStateClear.c)
 */

void *__fastcall EnumStateClear(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[6];
  if ( v2 && (void *)a1[4] != v2 || (v2 = (void *)a1[5]) != 0LL && (void *)a1[4] != v2 )
    NtClose(v2);
  EnumSubtreeStateClear(a1 + 8);
  EnumSubtreeStateClear(a1 + 47);
  return memset_0(a1, 0, 0x2B0uLL);
}
