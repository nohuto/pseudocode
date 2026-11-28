/*
 * XREFs of __tailMerge_dsreg_dll @ 0x6997ED99
 * Callers:
 *     __imp_load__DsrIsDeviceJoined@8 @ 0x6997ED8F (__imp_load__DsrIsDeviceJoined@8.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_dsreg_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_dsreg_dll, a1);
  return Helper2(a3, a2);
}
