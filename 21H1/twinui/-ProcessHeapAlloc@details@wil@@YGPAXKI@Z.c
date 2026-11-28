/*
 * XREFs of ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x1012AB6C
 * Callers:
 *     ?GetLocal@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUThreadLocalData@23@_N@Z @ 0x100A84AF (-GetLocal@-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUThreadL.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x100B2F52 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 *     ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z @ 0x100B7142 (-EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D07AA (-reserve@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x1019BC09 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x101A6664 (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

LPVOID __fastcall wil::details::ProcessHeapAlloc(DWORD a1, int a2)
{
  HANDLE ProcessHeap; // eax
  LPVOID v3; // eax
  LPVOID v4; // edi
  HANDLE v5; // eax
  void *v8; // [esp-8h] [ebp-Ch]
  SIZE_T v9; // [esp-4h] [ebp-8h]

  LODWORD(v9) = a2;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, a1, v9);
  v4 = v3;
  if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
  {
    v8 = v3;
    v5 = GetProcessHeap();
    ((void (__stdcall *)(void *, void *))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v5, v8);
  }
  return v4;
}
