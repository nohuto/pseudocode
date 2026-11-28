/*
 * XREFs of __tailMerge_twinapi_appcore_dll @ 0x10128167
 * Callers:
 *     __imp_load__CoreQueryWindowService@16 @ 0x1012815D (__imp_load__CoreQueryWindowService@16.c)
 *     __imp_load__CoreIsWindowServiceSupported@8 @ 0x10128178 (__imp_load__CoreIsWindowServiceSupported@8.c)
 *     __imp_load__CoreQueryApplicationService@16 @ 0x10128182 (__imp_load__CoreQueryApplicationService@16.c)
 *     __imp_load__IsImmersiveWindow@4 @ 0x1012818C (__imp_load__IsImmersiveWindow@4.c)
 *     __imp_load__CoreIsApplicationServiceSupported@8 @ 0x1012A9B1 (__imp_load__CoreIsApplicationServiceSupported@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_twinapi_appcore_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_twinapi_appcore_dll, a1);
  return Helper2(a3, a2);
}
