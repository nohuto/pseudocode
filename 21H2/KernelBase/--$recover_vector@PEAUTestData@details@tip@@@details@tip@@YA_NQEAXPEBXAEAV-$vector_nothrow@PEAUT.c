/*
 * XREFs of ??$recover_vector@PEAUTestData@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip@@@1@@Z @ 0x1800A4A14
 * Callers:
 *     ?RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800AB88C (-RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ReadProcessMemory @ 0x18005FED0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?reserve@?$vector_nothrow@PEAUTestData@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B1D70 (-reserve@-$vector_nothrow@PEAUTestData@details@tip@@@tip@@QEAA_N_K@Z.c)
 */

bool __fastcall tip::details::recover_vector<tip::details::TestData *>(HANDLE hProcess, const void *a2, void **a3)
{
  unsigned __int64 v5; // rbx
  char *i; // rdx
  void *v7; // r8
  const void *v8; // rdx
  __int128 Buffer; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v11; // [rsp+40h] [rbp-28h]

  v11 = 0LL;
  Buffer = 0LL;
  if ( !ReadProcessMemory(hProcess, a2, &Buffer, 0x18uLL, 0LL) )
    return 0;
  v5 = v11;
  if ( v11 > (unsigned __int64)a3[1]
    && !(unsigned __int8)tip::vector_nothrow<tip::details::TestData *>::reserve(a3, v11) )
  {
    return 0;
  }
  for ( i = (char *)a3[2]; (unsigned __int64)i < v5; ++i )
    *((_QWORD *)*a3 + (_QWORD)i) = 0LL;
  v7 = *a3;
  v8 = (const void *)Buffer;
  a3[2] = (void *)v5;
  return ReadProcessMemory(hProcess, v8, v7, 8 * v5, 0LL);
}
