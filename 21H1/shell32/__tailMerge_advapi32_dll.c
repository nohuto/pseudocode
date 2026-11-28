/*
 * XREFs of __tailMerge_advapi32_dll @ 0x6997EB16
 * Callers:
 *     __imp_load__CreateProcessWithLogonW@44 @ 0x6997EB0C (__imp_load__CreateProcessWithLogonW@44.c)
 *     __imp_load__GetUserNameW@8 @ 0x6997EB27 (__imp_load__GetUserNameW@8.c)
 *     __imp_load__SaferGetPolicyInformation@24 @ 0x6997EB31 (__imp_load__SaferGetPolicyInformation@24.c)
 *     __imp_load__SaferiIsExecutableFileType@8 @ 0x6997EB3B (__imp_load__SaferiIsExecutableFileType@8.c)
 *     __imp_load__SaferIdentifyLevel@16 @ 0x6997EB45 (__imp_load__SaferIdentifyLevel@16.c)
 *     __imp_load__SaferComputeTokenFromLevel@20 @ 0x6997EB4F (__imp_load__SaferComputeTokenFromLevel@20.c)
 *     __imp_load__SaferRecordEventLogEntry@12 @ 0x6997EB59 (__imp_load__SaferRecordEventLogEntry@12.c)
 *     __imp_load__SaferGetLevelInformation@20 @ 0x6997EB63 (__imp_load__SaferGetLevelInformation@20.c)
 *     __imp_load__SaferCloseLevel@4 @ 0x6997EB6D (__imp_load__SaferCloseLevel@4.c)
 *     __imp_load__CommandLineFromMsiDescriptor@12 @ 0x6997EB77 (__imp_load__CommandLineFromMsiDescriptor@12.c)
 *     __imp_load__EncryptedFileKeyInfo@12 @ 0x6997EB81 (__imp_load__EncryptedFileKeyInfo@12.c)
 *     __imp_load__FreeEncryptedFileKeyInfo@4 @ 0x6997EB8B (__imp_load__FreeEncryptedFileKeyInfo@4.c)
 *     __imp_load__EncryptFileW@4 @ 0x6997EB95 (__imp_load__EncryptFileW@4.c)
 *     __imp_load__DecryptFileW@8 @ 0x6997EB9F (__imp_load__DecryptFileW@8.c)
 *     __imp_load__OperationEnd@4 @ 0x6997EBA9 (__imp_load__OperationEnd@4.c)
 *     __imp_load__OperationStart@4 @ 0x6997EBB3 (__imp_load__OperationStart@4.c)
 *     __imp_load__DuplicateEncryptionInfoFile@20 @ 0x6997EBBD (__imp_load__DuplicateEncryptionInfoFile@20.c)
 *     __imp_load__TreeResetNamedSecurityInfoW@44 @ 0x6997EBC7 (__imp_load__TreeResetNamedSecurityInfoW@44.c)
 *     __imp_load__TreeSetNamedSecurityInfoW@44 @ 0x6997EBD1 (__imp_load__TreeSetNamedSecurityInfoW@44.c)
 * Callees:
 *     ___delayLoadHelper2@8 @ 0x6995CFBD (___delayLoadHelper2@8.c)
 */

int __usercall _tailMerge_advapi32_dll@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
{
  int (__fastcall *Helper2)(int, int); // eax

  Helper2 = (int (__fastcall *)(int, int))__delayLoadHelper2((int)&_DELAY_IMPORT_DESCRIPTOR_ADVAPI32_dll, a1);
  return Helper2(a3, a2);
}
