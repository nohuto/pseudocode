/*
 * XREFs of __tailMerge_deviceassociation_dll @ 0x10129D00
 * Callers:
 *     __imp_load__DafCloseChallengeContext@4 @ 0x10129CF6 (__imp_load__DafCloseChallengeContext@4.c)
 *     __imp_load__DafCreateDeviceInterfaceChallengeContext@8 @ 0x10129D11 (__imp_load__DafCreateDeviceInterfaceChallengeContext@8.c)
 *     __imp_load__DafChallengeDevicePresence@12 @ 0x10129D1B (__imp_load__DafChallengeDevicePresence@12.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_deviceassociation_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_deviceassociation_dll, a1);
  return Helper2(a3, a2);
}
