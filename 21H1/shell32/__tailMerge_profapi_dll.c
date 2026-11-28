/*
 * XREFs of __tailMerge_profapi_dll @ 0x699812CF
 * Callers:
 *     __imp_load__GetBasicProfileFolderPath@16 @ 0x699812C5 (__imp_load__GetBasicProfileFolderPath@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_profapi_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_profapi_dll, a1);
  return Helper2(a3, a2);
}
