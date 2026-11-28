/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18008E510
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18008E1C8 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18008E200 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _invalid_parameter_noinfo @ 0x1801150CA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1801DADAC (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801DAFDC (--1last_error_context@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  SIZE_T v4; // rdi
  HANDLE ProcessHeap; // rax
  void *v6; // rdx
  char *v7; // rsi
  int (*v8)(void *, void *); // rbp
  HANDLE v9; // rax
  __int64 v11; // r14
  size_t v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // r8
  DirectUI *v15; // rcx
  char v16; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v16);
    v4 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    ProcessHeap = GetProcessHeap();
    v7 = (char *)HeapAlloc(ProcessHeap, 0, v4);
    v8 = wil::details::g_pfnRtlDisownModuleHeapAllocation;
    if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
    {
      v9 = GetProcessHeap();
      ((void (__fastcall *)(HANDLE, char *))v8)(v9, v7);
    }
    if ( !v7 )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v16);
      return 0;
    }
    v11 = *(_QWORD *)this;
    v12 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    if ( !v12 )
      goto LABEL_15;
    if ( v11 && v4 >= v12 )
    {
      memcpy_0(v7, *(const void **)this, v12);
LABEL_15:
      v15 = (DirectUI *)*((_QWORD *)this + 3);
      *((_QWORD *)this + 3) = v7;
      if ( v15 )
        DirectUI::HFree(v15, v6);
      *(_QWORD *)this = v7;
      *((_QWORD *)this + 1) = &v7[v12];
      *((_QWORD *)this + 2) = &v7[v4];
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v16);
      return 1;
    }
    memset_0(v7, 0, v4);
    if ( v11 )
    {
      if ( v4 >= v12 )
        goto LABEL_15;
      *(_DWORD *)_o__errno(v13, v6, v14) = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v13, v6, v14) = 22;
    }
    invalid_parameter_noinfo();
    goto LABEL_15;
  }
  return 1;
}
