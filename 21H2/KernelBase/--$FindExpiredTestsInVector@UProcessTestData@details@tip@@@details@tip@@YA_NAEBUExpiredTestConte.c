/*
 * XREFs of ??$FindExpiredTestsInVector@UProcessTestData@details@tip@@@details@tip@@YA_NAEBUExpiredTestContext@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x1800988E0
 * Callers:
 *     ?TestFailExpired@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADF14 (-TestFailExpired@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAA_NAEBUE.c)
 *     ?TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z @ 0x1800ADFB8 (-TestFailExpired@ProcessTestManager@details@tip@@QEAA_NAEBUExpiredTestContext@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x1800A3CA0 (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 *     ?IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z @ 0x1800AA42C (-IsTestTimedOut@details@tip@@YA_NAEBUExpiredTestContext@12@_JW4TestProperties@@I@Z.c)
 */

char __fastcall tip::details::FindExpiredTestsInVector<tip::details::ProcessTestData>(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 *v3; // rbx
  char v6; // di
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r11
  __int128 v10; // xmm0
  int v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+24h] [rbp-34h]

  v3 = *a2;
  v6 = 0;
  v7 = (__int64)&(*a2)[(_QWORD)a2[2]];
  while ( v3 != (__int64 *)v7 )
  {
    v8 = *v3;
    if ( (*(_DWORD *)(*v3 + 60) & 0x100) == 0 && !*(_BYTE *)(v8 + 5) )
    {
      *(_DWORD *)(v8 + 64) += *(_DWORD *)(a1 + 28);
      if ( (unsigned __int8)tip::details::IsTestTimedOut(
                              a1,
                              *(_QWORD *)(*v3 + 32),
                              *(unsigned int *)(*v3 + 40),
                              *(unsigned int *)(*v3 + 64)) )
      {
        v10 = *(_OWORD *)(v9 + 12);
        v12 = *(_DWORD *)(v9 + 8);
        v13 = v10;
        std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
          a3,
          &v12);
      }
      else
      {
        v6 = 1;
      }
    }
    ++v3;
  }
  return v6;
}
