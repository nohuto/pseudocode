/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18001AB9C
 * Callers:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001ACDC (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18001B458 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x18001C888 (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     memcpy_s_0 @ 0x180044DC8 (memcpy_s_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  DWORD LastError; // r14d
  unsigned __int64 v5; // rsi
  HANDLE ProcessHeap; // rax
  char *v7; // rdi
  HANDLE v8; // rax
  rsize_t v10; // rbp
  void *v11; // r15
  HANDLE v12; // rax

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    LastError = GetLastError();
    v5 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v7 = (char *)HeapAlloc(ProcessHeap, 0, v5);
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v8 = GetProcessHeap();
      ((void (__fastcall *)(HANDLE, char *))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v8, v7);
    }
    if ( !v7 )
    {
      SetLastError(LastError);
      return 0;
    }
    v10 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    if ( v10 )
      memcpy_s_0(v7, v5, *(const void *const *)this, v10);
    v11 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v7;
    if ( v11 )
    {
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v11);
    }
    *(_QWORD *)this = v7;
    *((_QWORD *)this + 1) = &v7[v10];
    *((_QWORD *)this + 2) = &v7[v5];
    SetLastError(LastError);
  }
  return 1;
}
