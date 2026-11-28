/*
 * XREFs of ??$CreateTestInVector@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180098028
 * Callers:
 *     ?TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800AD960 (-TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestP.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003A620 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180083570 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@QEAA@XZ @ 0x1800A577C (--1-$unique_ptr@UProcessTestData@details@tip@@U-$default_delete@UProcessTestData@details@tip@@@s.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5B90 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B0864 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip@@U?$default_delete@UProcessTestData@details@tip@@@std@@@std@@@tip@@QEAA_N_K@Z @ 0x1800B1A14 (-reserve@-$vector_nothrow@V-$unique_ptr@UProcessTestData@details@tip@@U-$default_delete@UProcess.c)
 *     CoCreateGuid @ 0x1800B325C (CoCreateGuid.c)
 *     CoTaskMemFree @ 0x1800B32C0 (CoTaskMemFree.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

char *__fastcall tip::details::CreateTestInVector<tip::details::ProcessTestData>(
        int a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int a5,
        GUID *pguid)
{
  wil::details::in1diag3 *v9; // rcx
  char *v10; // rbx
  GUID v11; // xmm0
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  void *v19; // [rsp+20h] [rbp-38h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-30h] BYREF
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( CoCreateGuid(pguid) < 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  v19 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x58, &v19);
  v10 = (char *)v19;
  if ( v19 )
  {
    memset_0(v19, 0, 0x58uLL);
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
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *pguid;
  v19 = v10;
  *(GUID *)(v10 + 12) = v11;
  *((_DWORD *)v10 + 2) = a1;
  v10[4] = 1;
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
  v13 = a3[1];
  if ( a3[2] < v13 )
  {
    v15 = 1;
  }
  else
  {
    v14 = 2 * v13;
    if ( !v13 )
      v14 = 10LL;
    v15 = tip::vector_nothrow<std::unique_ptr<tip::details::ProcessTestData>>::reserve(a3, v14);
  }
  if ( v15 )
  {
    v16 = a3[2];
    v17 = *a3;
    v19 = 0LL;
    *(_QWORD *)(v17 + 8 * v16) = v10;
    ++a3[2];
  }
  std::unique_ptr<tip::details::ProcessTestData>::~unique_ptr<tip::details::ProcessTestData>(&v19);
  return v10;
}
