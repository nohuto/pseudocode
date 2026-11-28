/*
 * XREFs of __tailMerge_iphlpapi_dll @ 0x6997D3E5
 * Callers:
 *     __imp_load__ParseNetworkString@20 @ 0x6997D3DB (__imp_load__ParseNetworkString@20.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_iphlpapi_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_IPHLPAPI_DLL, a1);
  return Helper2(a3, a2);
}
