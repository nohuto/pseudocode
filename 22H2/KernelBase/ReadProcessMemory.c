/*
 * XREFs of ReadProcessMemory @ 0x18005FEC0
 * Callers:
 *     K32GetModuleBaseNameW @ 0x18005F480 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x18005F610 (K32GetModuleFileNameExW.c)
 *     FindModule @ 0x18005F7D0 (FindModule.c)
 *     Wow64FindNextModuleEntry @ 0x18005FA5C (Wow64FindNextModuleEntry.c)
 *     EnumProcessModulesInternal @ 0x180063E70 (EnumProcessModulesInternal.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180087938 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x180087A38 (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     ??$recover_vector@PEAUTestData@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip@@@1@@Z @ 0x1800A49B4 (--$recover_vector@PEAUTestData@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV-$vector_nothrow@PEAUT.c)
 *     ??$recover_vector@UAggregateReport@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A4A78 (--$recover_vector@UAggregateReport@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV-$vector_nothrow@U.c)
 *     ?PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800AA7A4 (-PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_b.c)
 *     ?RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800AB47C (-RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 *     ?recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800B16E0 (-recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x18011AAAC (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadProcessMemory(
        HANDLE hProcess,
        LPCVOID lpBaseAddress,
        LPVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesRead)
{
  int VirtualMemory; // eax
  ULONG_PTR NumberOfBytesRead[3]; // [rsp+30h] [rbp-18h] BYREF

  VirtualMemory = NtReadVirtualMemory(hProcess, (PVOID)lpBaseAddress, lpBuffer, nSize, NumberOfBytesRead);
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = NumberOfBytesRead[0];
  if ( VirtualMemory >= 0 )
    return 1;
  BaseSetLastNTError(VirtualMemory);
  return 0;
}
