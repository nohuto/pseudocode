/*
 * XREFs of ??$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180097F4C
 * Callers:
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800AD814 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180083570 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5B90 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??A?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UStoredTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800A5DC8 (--A-$map@IU-$TestCase@UStoredTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-$.c)
 *     ??A?$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@@std@@QEAAAEAUStoredTestData@details@tip@@AEBU_GUID@@@Z @ 0x1800A5EAC (--A-$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U-$allocator@U-$pair@$$CBU_GUID@@U.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B0864 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     CoCreateGuid @ 0x1800B325C (CoCreateGuid.c)
 *     CoTaskMemFree @ 0x1800B32C0 (CoTaskMemFree.c)
 */

LARGE_INTEGER *__fastcall tip::details::CreateTestInMap<tip::details::StoredTestData>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        GUID *pguid)
{
  GUID *v6; // rdi
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  GUID v12; // xmm0
  unsigned int v13; // edi
  __int64 v14; // r8
  LARGE_INTEGER *v15; // rbx
  __int64 v16; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-10h] BYREF
  int v20; // [rsp+40h] [rbp+8h] BYREF

  v20 = a1;
  v6 = pguid;
  if ( CoCreateGuid(pguid) < 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  v10 = std::map<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::operator[](
          a3,
          &v20);
  v11 = std::map<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>>::operator[](
          v10,
          v6);
  v12 = *v6;
  v13 = a5;
  v14 = a5;
  v15 = (LARGE_INTEGER *)v11;
  *(GUID *)(v11 + 12) = v12;
  *(_DWORD *)(v11 + 8) = v20;
  *(_BYTE *)(v11 + 4) = 2;
  v16 = tip::details::duplicate_string(pv, a4, v14, v11 + 60);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
    &v15[6],
    v16);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  v15[5].LowPart = v13;
  v15->LowPart = 1;
  v15[7].LowPart = 1;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  v15[4] = PerformanceCounter;
  return v15;
}
