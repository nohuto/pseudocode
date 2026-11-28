/*
 * XREFs of ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x18009842C
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AC27C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADF14 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUE.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x1800AE0F0 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@@@Z @ 0x1800AE528 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAHPEAUHTIP.c)
 *     TestReport @ 0x1800B3090 (TestReport.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

void __fastcall tip::details::FailTests<tip::details::DurableTestManager<tip::details::TipRegistryStorage>>(
        int a1,
        __int16 a2,
        __int64 a3)
{
  _DWORD *v3; // rsi
  _DWORD *v5; // rbx
  __int128 *v7; // rdi
  __int64 v8; // rax
  __int128 v9; // xmm0
  __int64 v10[2]; // [rsp+30h] [rbp-99h] BYREF
  __int128 v11; // [rsp+40h] [rbp-89h]
  __int128 v12; // [rsp+50h] [rbp-79h]
  __int128 v13; // [rsp+60h] [rbp-69h]
  _DWORD v14[5]; // [rsp+70h] [rbp-59h] BYREF
  __int128 v15; // [rsp+84h] [rbp-45h]
  int v16; // [rsp+94h] [rbp-35h]
  char v17; // [rsp+98h] [rbp-31h]
  __int16 v18; // [rsp+9Ah] [rbp-2Fh]
  __int64 v19; // [rsp+A8h] [rbp-21h]
  int v20; // [rsp+B0h] [rbp-19h]
  __int64 v21; // [rsp+B8h] [rbp-11h]

  v3 = *(_DWORD **)(a3 + 8);
  v5 = *(_DWORD **)a3;
  if ( *(_DWORD **)a3 != v3 )
  {
    v7 = (__int128 *)(v5 + 1);
    do
    {
      v13 = *v7;
      *(_OWORD *)v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v8 = tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestOpen(a1, (__int64)v10);
      if ( v8 )
      {
        if ( (unsigned int)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestQueryData(
                             a1,
                             v8,
                             2,
                             v11,
                             (__int64)v10) )
        {
          memset_0(v14, 0, 0x78uLL);
          v9 = *v7;
          v14[0] = *v5;
          v16 = DWORD1(v11);
          v14[4] = HIDWORD(v12);
          v19 = v12;
          v20 = DWORD2(v12);
          v21 = *((_QWORD *)&v11 + 1);
          v15 = v9;
          v17 = 3;
          v18 = a2;
          TestReport((struct TipReportingInfo *)v14);
        }
      }
      v5 += 5;
      v7 = (__int128 *)((char *)v7 + 20);
    }
    while ( v5 != v3 );
  }
}
