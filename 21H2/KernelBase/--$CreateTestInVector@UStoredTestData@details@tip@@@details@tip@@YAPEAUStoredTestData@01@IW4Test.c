/*
 * XREFs of ??$CreateTestInVector@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180098210
 * Callers:
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800ADCA8 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180083580 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A5808 (--1-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStoredTestData@details@tip@@@std.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5BF0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B0D30 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@tip@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip@@U?$default_delete@UStoredTestData@details@tip@@@std@@@std@@@Z @ 0x1800B1AD4 (-push_back@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip@@U-$default_delete@UStored.c)
 *     CoCreateGuid @ 0x1800B371C (CoCreateGuid.c)
 *     CoTaskMemFree @ 0x1800B3780 (CoTaskMemFree.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

char *__fastcall tip::details::CreateTestInVector<tip::details::StoredTestData>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        GUID *pguid)
{
  wil::details::in1diag3 *v9; // rcx
  char *v10; // rbx
  GUID v11; // xmm0
  __int64 v12; // rax
  void *v14; // [rsp+20h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-30h] BYREF
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( CoCreateGuid(pguid) < 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  v14 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x60, &v14);
  v10 = (char *)v14;
  if ( v14 )
  {
    memset_0(v14, 0, 0x60uLL);
    *(_DWORD *)v10 = 0;
    *((_WORD *)v10 + 2) = 1;
    *((_DWORD *)v10 + 2) = 0;
    *(_OWORD *)(v10 + 12) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_DWORD *)v10 + 10) = 0;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_DWORD *)v10 + 16) = 0;
    *((_QWORD *)v10 + 9) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    *((_DWORD *)v10 + 22) = 0;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *pguid;
  v14 = v10;
  *(GUID *)(v10 + 12) = v11;
  *((_DWORD *)v10 + 2) = a1;
  v10[4] = 2;
  v12 = tip::details::duplicate_string(pv, a4, a5, v10 + 60);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
    v10 + 48,
    v12);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  *(_DWORD *)v10 = 1;
  *((_DWORD *)v10 + 14) = 1;
  *((_DWORD *)v10 + 10) = a5;
  PerformanceCounter.QuadPart = 0LL;
  RtlQueryPerformanceCounter(&PerformanceCounter);
  *((LARGE_INTEGER *)v10 + 4) = PerformanceCounter;
  tip::vector_nothrow<std::unique_ptr<tip::details::StoredTestData>>::push_back(a3, &v14);
  std::unique_ptr<tip::details::StoredTestData>::~unique_ptr<tip::details::StoredTestData>(&v14);
  return v10;
}
