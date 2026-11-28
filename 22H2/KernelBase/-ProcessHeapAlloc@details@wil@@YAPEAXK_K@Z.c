/*
 * XREFs of ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18003C910
 * Callers:
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x18003AFA0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180093E2C (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800EA2E8 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x18003C980 (GetProcessHeap.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 */

PVOID __fastcall wil::details::ProcessHeapAlloc(ULONG Flags, SIZE_T Size)
{
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rbx
  HANDLE v6; // rax

  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, Flags, Size);
  if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
  {
    v6 = GetProcessHeap();
    ((void (__fastcall *)(HANDLE, PVOID))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v6, Heap);
  }
  return Heap;
}
