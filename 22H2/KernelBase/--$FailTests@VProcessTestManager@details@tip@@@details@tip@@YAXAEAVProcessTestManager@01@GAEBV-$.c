/*
 * XREFs of ??$FailTests@VProcessTestManager@details@tip@@@details@tip@@YAXAEAVProcessTestManager@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x1800984FC
 * Callers:
 *     ?TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADB28 (-TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800ADBCC (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800ADF4C (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 *     ?TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE268 (-TestQueryData@ProcessTestManager@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTes.c)
 *     TestReport @ 0x1800B2BD0 (TestReport.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

void __fastcall tip::details::FailTests<tip::details::ProcessTestManager>(__int64 a1, __int16 a2, unsigned int **a3)
{
  unsigned int *v3; // rsi
  unsigned int *v5; // rbx
  __int128 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rax
  __int128 v10; // xmm0
  _BYTE v11[16]; // [rsp+30h] [rbp-99h] BYREF
  __int128 v12; // [rsp+40h] [rbp-89h]
  __int128 v13; // [rsp+50h] [rbp-79h]
  _DWORD v14[5]; // [rsp+60h] [rbp-69h] BYREF
  __int128 v15; // [rsp+74h] [rbp-55h]
  int v16; // [rsp+84h] [rbp-45h]
  char v17; // [rsp+88h] [rbp-41h]
  __int16 v18; // [rsp+8Ah] [rbp-3Fh]
  __int64 v19; // [rsp+98h] [rbp-31h]
  int v20; // [rsp+A0h] [rbp-29h]
  __int64 v21; // [rsp+A8h] [rbp-21h]
  __int128 v22; // [rsp+E0h] [rbp+17h] BYREF

  v3 = a3[1];
  v5 = *a3;
  if ( *a3 != v3 )
  {
    v7 = (__int128 *)(v5 + 1);
    do
    {
      v8 = *v5;
      v22 = *v7;
      v12 = 0LL;
      v13 = 0LL;
      v9 = tip::details::ProcessTestManager::TestOpen(a1, v8, 0x200000LL, &v22, v11);
      if ( a2 != 16407 || (HIDWORD(v13) & 0x80000) == 0 )
      {
        if ( v9 )
        {
          if ( (unsigned int)tip::details::ProcessTestManager::TestQueryData(a1, v9, 2LL, (unsigned int)v12, v11) )
          {
            memset_0(v14, 0, 0x78uLL);
            v10 = *v7;
            v14[0] = *v5;
            v16 = DWORD1(v12);
            v14[4] = HIDWORD(v13);
            v19 = v13;
            v20 = DWORD2(v13);
            v21 = *((_QWORD *)&v12 + 1);
            v15 = v10;
            v17 = 3;
            v18 = a2;
            TestReport((struct TipReportingInfo *)v14);
          }
        }
      }
      v5 += 5;
      v7 = (__int128 *)((char *)v7 + 20);
    }
    while ( v5 != v3 );
  }
}
