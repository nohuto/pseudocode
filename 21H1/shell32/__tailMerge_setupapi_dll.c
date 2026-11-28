/*
 * XREFs of __tailMerge_setupapi_dll @ 0x6998052D
 * Callers:
 *     __imp_load__SetupOpenInfFileW@16 @ 0x69980523 (__imp_load__SetupOpenInfFileW@16.c)
 *     __imp_load__SetupFindFirstLineW@16 @ 0x6998053E (__imp_load__SetupFindFirstLineW@16.c)
 *     __imp_load__SetupGetStringFieldW@20 @ 0x69980548 (__imp_load__SetupGetStringFieldW@20.c)
 *     __imp_load__SetupGetIntField@12 @ 0x69980552 (__imp_load__SetupGetIntField@12.c)
 *     __imp_load__SetupFindNextLine@8 @ 0x6998055C (__imp_load__SetupFindNextLine@8.c)
 *     __imp_load__SetupCloseInfFile@4 @ 0x69980566 (__imp_load__SetupCloseInfFile@4.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_setupapi_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_SETUPAPI_dll, a1);
  return Helper2(a3, a2);
}
