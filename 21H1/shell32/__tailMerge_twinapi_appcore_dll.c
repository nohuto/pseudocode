/*
 * XREFs of __tailMerge_twinapi_appcore_dll @ 0x69980ED5
 * Callers:
 *     __imp_load__CoreIsApplicationServiceSupported@8 @ 0x69980ECB (__imp_load__CoreIsApplicationServiceSupported@8.c)
 *     __imp_load__CoreQueryApplicationService@16 @ 0x69980EE6 (__imp_load__CoreQueryApplicationService@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_twinapi_appcore_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_twinapi_appcore_dll, a1);
  return Helper2(a3, a2);
}
