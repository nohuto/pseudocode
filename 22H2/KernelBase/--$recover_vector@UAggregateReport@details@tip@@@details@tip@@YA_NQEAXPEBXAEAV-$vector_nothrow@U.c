/*
 * XREFs of ??$recover_vector@UAggregateReport@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A4A78
 * Callers:
 *     ?RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800AB47C (-RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ReadProcessMemory @ 0x18005FEC0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?resize@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B1E1C (-resize@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z.c)
 */

bool __fastcall tip::details::recover_vector<tip::details::AggregateReport>(
        HANDLE hProcess,
        const void *a2,
        __int64 a3)
{
  LPCVOID lpBaseAddress[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  *(_OWORD *)lpBaseAddress = 0LL;
  v7 = 0LL;
  return ReadProcessMemory(hProcess, a2, lpBaseAddress, 0x18uLL, 0LL)
      && (unsigned __int8)tip::vector_nothrow<tip::details::AggregateReport>::resize(a3, v7)
      && ReadProcessMemory(hProcess, lpBaseAddress[0], *(LPVOID *)a3, 24LL * *(_QWORD *)(a3 + 16), 0LL);
}
