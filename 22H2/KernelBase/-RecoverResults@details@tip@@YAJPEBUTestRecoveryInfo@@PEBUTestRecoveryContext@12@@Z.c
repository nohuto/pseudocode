/*
 * XREFs of ?RecoverResults@details@tip@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800AB47C
 * Callers:
 *     TestRecoverResults @ 0x1800B2BC0 (TestRecoverResults.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003B374 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetProcessHeap @ 0x18003C980 (GetProcessHeap.c)
 *     ReadProcessMemory @ 0x18005FEC0 (ReadProcessMemory.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A098C (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@det_ea_1800A098C.c)
 *     ??$recover_vector@PEAUTestData@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip@@@1@@Z @ 0x1800A49B4 (--$recover_vector@PEAUTestData@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV-$vector_nothrow@PEAUT.c)
 *     ??$recover_vector@UAggregateReport@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A4A78 (--$recover_vector@UAggregateReport@details@tip@@@details@tip@@YA_NQEAXPEBXAEAV-$vector_nothrow@U.c)
 *     ?clear@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ @ 0x1800B06B0 (-clear@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ.c)
 *     ?recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z @ 0x1800B16E0 (-recover_test_data@details@tip@@YAJQEAXPEBXAEAUTestData@12@PEBUTestRecoveryInfo@@@Z.c)
 *     TestOpen @ 0x1800B2A80 (TestOpen.c)
 *     TestQueryData @ 0x1800B2B50 (TestQueryData.c)
 *     CoTaskMemFree @ 0x1800B32C0 (CoTaskMemFree.c)
 */

__int64 __fastcall tip::details::RecoverResults(
        tip::details **this,
        const struct TestRecoveryInfo *a2,
        const struct tip::details::TestRecoveryContext *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  tip::details *v7; // rcx
  tip::details *v8; // rcx
  tip::details *v9; // rcx
  bool v10; // al
  PVOID v11; // r14
  __int64 v12; // rdx
  void **v13; // rsi
  void **v14; // r15
  void *v15; // rdx
  tip::details *v16; // rcx
  int v17; // eax
  HANDLE v18; // rax
  tip::details *v19; // rcx
  bool v20; // al
  __int64 v21; // rdx
  HANDLE ProcessHeap; // rax
  void **v23; // rsi
  void **v24; // r15
  void *v25; // rdx
  tip::details *v26; // rcx
  int v27; // r8d
  __int64 v28; // rax
  HANDLE v29; // rax
  SIZE_T *lpNumberOfBytesRead; // [rsp+20h] [rbp-89h]
  PVOID P[2]; // [rsp+30h] [rbp-79h] BYREF
  __int128 v32; // [rsp+40h] [rbp-69h]
  __int128 v33; // [rsp+50h] [rbp-59h]
  __int128 Buffer; // [rsp+60h] [rbp-49h] BYREF
  const void *v35; // [rsp+70h] [rbp-39h]
  int v36; // [rsp+80h] [rbp-29h] BYREF
  __int16 v37; // [rsp+84h] [rbp-25h]
  int v38; // [rsp+88h] [rbp-21h]
  __int128 v39; // [rsp+8Ch] [rbp-1Dh] BYREF
  int v40; // [rsp+9Ch] [rbp-Dh]
  __int64 v41; // [rsp+A0h] [rbp-9h]
  int v42; // [rsp+A8h] [rbp-1h]
  LPVOID pv; // [rsp+B0h] [rbp+7h]
  __int64 v44; // [rsp+B8h] [rbp+Fh]
  int v45; // [rsp+C0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( !this )
  {
    v4 = -2147418113;
    v5 = 134LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"mincore\\testinproduction\\include\\tip_recovery.h",
      (const char *)v4);
    return v4;
  }
  v7 = *this;
  v35 = 0LL;
  Buffer = 0LL;
  if ( !ReadProcessMemory(v7, &tip::details::g_recoveryContext, &Buffer, 0x18uLL, 0LL) )
  {
    v4 = -2147024891;
    v5 = 139LL;
    goto LABEL_3;
  }
  if ( (_QWORD)Buffer )
  {
    v8 = *this;
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v32 = 0LL;
    if ( !tip::details::recover_vector<tip::details::AggregateReport>(v8, (const void *)Buffer, (__int64)P) )
    {
      v4 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)0x80070005LL);
      tip::vector_nothrow<tip::details::AggregateReport>::clear(P);
      return v4;
    }
    if ( (_QWORD)v32 )
      tip::details::SaveLatestAggregateResults<tip::details::TipRegistryAggregateResultsStorage>((__int64)P);
    tip::vector_nothrow<tip::details::AggregateReport>::clear(P);
  }
  if ( *((_QWORD *)&Buffer + 1) )
  {
    v9 = *this;
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v32 = 0LL;
    v10 = tip::details::recover_vector<tip::details::TestData *>(v9, *((const void **)&Buffer + 1), P);
    v11 = P[0];
    if ( !v10 )
    {
      v12 = 156LL;
LABEL_16:
      v4 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)0x80070005LL);
LABEL_30:
      if ( v11 )
      {
        ProcessHeap = GetProcessHeap();
        RtlFreeHeap(ProcessHeap, 0, v11);
      }
      return v4;
    }
    v13 = (void **)P[0];
    v14 = (void **)((char *)P[0] + 8 * v32);
    if ( P[0] != v14 )
    {
      while ( 1 )
      {
        v15 = *v13;
        v16 = *this;
        v36 = 0;
        v40 = 0;
        v39 = 0LL;
        v37 = 1;
        v38 = 0;
        v41 = 0LL;
        v42 = 0;
        pv = 0LL;
        v44 = 0LL;
        v45 = 0;
        v17 = tip::details::recover_test_data(
                v16,
                v15,
                &v36,
                (struct tip::details::TestData *)this,
                (const struct TestRecoveryInfo *)lpNumberOfBytesRead);
        v4 = v17;
        if ( v17 < 0 )
          break;
        if ( pv )
          CoTaskMemFree(pv);
        if ( ++v13 == v14 )
          goto LABEL_22;
      }
      v21 = 160LL;
      goto LABEL_28;
    }
LABEL_22:
    if ( v11 )
    {
      v18 = GetProcessHeap();
      RtlFreeHeap(v18, 0, v11);
    }
  }
  if ( v35 )
  {
    v19 = *this;
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v32 = 0LL;
    v20 = tip::details::recover_vector<tip::details::TestData *>(v19, v35, P);
    v11 = P[0];
    if ( !v20 )
    {
      v12 = 167LL;
      goto LABEL_16;
    }
    v23 = (void **)P[0];
    v24 = (void **)((char *)P[0] + 8 * v32);
    if ( P[0] != v24 )
    {
      while ( 1 )
      {
        v25 = *v23;
        v26 = *this;
        v36 = 0;
        v40 = 0;
        v39 = 0LL;
        v37 = 1;
        v38 = 0;
        v41 = 0LL;
        v42 = 0;
        pv = 0LL;
        v44 = 0LL;
        v45 = 0;
        v17 = tip::details::recover_test_data(
                v26,
                v25,
                &v36,
                (struct tip::details::TestData *)this,
                (const struct TestRecoveryInfo *)lpNumberOfBytesRead);
        v4 = v17;
        if ( v17 < 0 )
          break;
        LOBYTE(v27) = 2;
        *(_OWORD *)P = 0LL;
        v32 = 0LL;
        v33 = 0LL;
        v28 = TestOpen(v38, 2097155, v27, (unsigned int)&v39, (__int64)P);
        TestQueryData(v28, 10LL, (unsigned int)v32, P);
        if ( pv )
          CoTaskMemFree(pv);
        if ( ++v23 == v24 )
          goto LABEL_37;
      }
      v21 = 171LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"mincore\\testinproduction\\include\\tip_recovery.h",
        (const char *)(unsigned int)v17);
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_30;
    }
LABEL_37:
    if ( v11 )
    {
      v29 = GetProcessHeap();
      RtlFreeHeap(v29, 0, v11);
    }
  }
  return 0LL;
}
