/*
 * XREFs of ??$FindAllRunningTestsInVector@UProcessTestData@details@tip@@@details@tip@@YAXAEBV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@AEAV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x1800986F8
 * Callers:
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800ADBCC (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ??$emplace_back@UTestIdentifier@details@tip@@@?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@QEAAAEAUTestIdentifier@details@tip@@$$QEAU234@@Z @ 0x1800A3C40 (--$emplace_back@UTestIdentifier@details@tip@@@-$vector@UTestIdentifier@details@tip@@U-$allocator.c)
 */

__int64 __fastcall tip::details::FindAllRunningTestsInVector<tip::details::ProcessTestData>(__int64 **a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int128 v7; // xmm0
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+24h] [rbp-24h]

  v2 = *a1;
  result = (__int64)a1[2];
  v5 = (__int64)&(*a1)[result];
  while ( v2 != (__int64 *)v5 )
  {
    v6 = *v2;
    if ( (*(_DWORD *)(*v2 + 60) & 0x100) == 0 )
    {
      v7 = *(_OWORD *)(v6 + 12);
      v8 = *(_DWORD *)(v6 + 8);
      v9 = v7;
      result = std::vector<tip::details::TestIdentifier,tip::details_abi::allocator<tip::details::TestIdentifier>>::emplace_back<tip::details::TestIdentifier>(
                 a2,
                 &v8);
    }
    ++v2;
  }
  return result;
}
