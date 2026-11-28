/*
 * XREFs of ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1800A6EDC
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AC27C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x1800A3CA0 (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@XZ @ 0x1800A6D94 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@_ea_1800A6D94.c)
 *     ?IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1800AA42C (-IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800AF500 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B38F8 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

__int64 *__fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        RTL_SRWLOCK *a1,
        __int64 *a2,
        __int64 a3)
{
  unsigned int *v6; // rdx
  PVOID v7; // rdi
  unsigned int *v8; // rbx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  PVOID P; // [rsp+20h] [rbp-68h] BYREF
  unsigned int *v13; // [rsp+28h] [rbp-60h]
  _BYTE v14[20]; // [rsp+40h] [rbp-48h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  tip::details::TipRegistryStorage::Enumerate(a1 + 6, (__int64 *)&P);
  v7 = P;
  if ( P != v13 )
  {
    v8 = (unsigned int *)((char *)P + 52);
    do
    {
      v9 = *(v8 - 13);
      *(_OWORD *)v14 = *((_OWORD *)v8 - 3);
      if ( (unsigned __int8)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ValidateProps(
                              a1,
                              v9,
                              v14,
                              v8 - 7)
        && (unsigned __int8)tip::details::IsTestTimedOut(a3, *(_QWORD *)(v8 - 3), *v8, 0LL) )
      {
        v10 = *((_OWORD *)v8 - 3);
        *(_DWORD *)v14 = *(v8 - 13);
        *(_OWORD *)&v14[4] = v10;
        std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
          a2,
          (__int64)v14);
      }
      v8 += 14;
      v6 = v8 - 13;
    }
    while ( v8 - 13 != v13 );
  }
  if ( v7 )
    tip::details_abi::RtlFreeFastFailOnErr(v7, v6);
  return a2;
}
