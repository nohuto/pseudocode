/*
 * XREFs of __tailMerge_winmm_dll @ 0x6997EBE5
 * Callers:
 *     __imp_load__timeGetTime@0 @ 0x6997EBDB (__imp_load__timeGetTime@0.c)
 *     __imp_load__timeSetEvent@20 @ 0x6997EBF6 (__imp_load__timeSetEvent@20.c)
 *     __imp_load__timeKillEvent@4 @ 0x6997EC00 (__imp_load__timeKillEvent@4.c)
 *     __imp_load__PlaySoundW@12 @ 0x6997EC0A (__imp_load__PlaySoundW@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_winmm_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_WINMM_dll, a1);
  return Helper2(a3, a2);
}
