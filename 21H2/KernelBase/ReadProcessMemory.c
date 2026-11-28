/*
 * XREFs of ReadProcessMemory @ 0x18005FED0
 * Callers:
 *     K32GetModuleBaseNameW @ 0x18005F490 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x18005F620 (K32GetModuleFileNameExW.c)
 *     FindModule @ 0x18005F7E0 (FindModule.c)
 *     Wow64FindNextModuleEntry @ 0x18005FA6C (Wow64FindNextModuleEntry.c)
 *     EnumProcessModulesInternal @ 0x180063E80 (EnumProcessModulesInternal.c)
 *     ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x180087948 (-WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x180087A48 (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 *     ??$recover_vector@PEAUTestData@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip@@@1@@Z @ 0x1800A4A14 (--$recover_vector@PEAUTestData@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV-$vector_nothrow@PEAUT.c)
 *     ??$recover_vector@UAggregateReport@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A4AD8 (--$recover_vector@UAggregateReport@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV-$vector_nothrow@U.c)
 *     ?PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x1800AABB0 (-PopulateRecoveryReportingInfo@details@tip@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_b.c)
 *     ?RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800AB88C (-RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 *     ?recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800B1BAC (-recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 *     ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z @ 0x18011AF9C (-WerpReadPeb32FromProcess@@YAJPEAX0KK@Z.c)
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
