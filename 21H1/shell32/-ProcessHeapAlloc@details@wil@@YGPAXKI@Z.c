/*
 * XREFs of ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x69981CCE
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z @ 0x6990CAF7 (-GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x6990EE2B (-reserve@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 *     ?GetLocal@?$ThreadLocalStorage@PAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QAEPAPAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x6992226C (-GetLocal@-$ThreadLocalStorage@PAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QAE.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z @ 0x69961BF2 (-EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x69A1DF68 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x69A1E313 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x69A24875 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

LPVOID __fastcall wil::details::ProcessHeapAlloc(DWORD a1, int a2)
{
  HANDLE ProcessHeap; // eax
  LPVOID v3; // eax
  int (__stdcall *v4)(void *, void *); // edi
  LPVOID v5; // esi
  HANDLE v6; // eax
  SIZE_T v9; // [esp-4h] [ebp-Ch]
  LPVOID v10; // [esp-4h] [ebp-Ch]

  LODWORD(v9) = a2;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, a1, v9);
  v4 = wil::details::g_pfnRtlDisownModuleHeapAllocation;
  v5 = v3;
  if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
  {
    v10 = v3;
    v6 = GetProcessHeap();
    ((void (__thiscall *)(int (__stdcall *)(void *, void *), HANDLE, LPVOID))v4)(v4, v6, v10);
  }
  return v5;
}
