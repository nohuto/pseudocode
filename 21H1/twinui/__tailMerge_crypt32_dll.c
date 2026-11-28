/*
 * XREFs of __tailMerge_crypt32_dll @ 0x10127E7D
 * Callers:
 *     __imp_load__CertVerifyCertificateChainPolicy@16 @ 0x10127E73 (__imp_load__CertVerifyCertificateChainPolicy@16.c)
 *     __imp_load__CertGetEnhancedKeyUsage@16 @ 0x10127E8E (__imp_load__CertGetEnhancedKeyUsage@16.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x100ABAD0 (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_crypt32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_CRYPT32_dll, a1);
  return Helper2(a3, a2);
}
