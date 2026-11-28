/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x140017010
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140027B44 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x1400219B0 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x140027E60 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140030388 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140066B1C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1400673A4 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  HANDLE ProcessHeap; // rax
  wil::details::in1diag3 *v7; // rcx
  unsigned __int64 v8; // rbx
  bool v9; // r8
  HANDLE v10; // rax
  int v11; // eax
  unsigned int v12; // edi
  wil::details *v13; // rax
  __int16 v14; // dx
  void *v16; // rdx
  HANDLE v17; // rax
  wil::details *v18[2]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v19; // [rsp+30h] [rbp-48h] BYREF
  char v20; // [rsp+32h] [rbp-46h]
  int v21; // [rsp+34h] [rbp-44h]
  __int16 v22; // [rsp+38h] [rbp-40h]
  __int128 v23; // [rsp+40h] [rbp-38h]
  __int16 v24; // [rsp+50h] [rbp-28h] BYREF
  char v25; // [rsp+52h] [rbp-26h]
  int v26; // [rsp+54h] [rbp-24h]
  __int16 v27; // [rsp+58h] [rbp-20h]
  __int128 v28; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = (unsigned __int64)HeapAlloc(ProcessHeap, 8u, 0x130uLL);
  if ( wil::details::g_pfnRtlDisownModuleHeapAllocation )
  {
    v10 = GetProcessHeap();
    ((void (__fastcall *)(HANDLE, unsigned __int64))wil::details::g_pfnRtlDisownModuleHeapAllocation)(v10, v8);
  }
  if ( v8 )
  {
    *(_OWORD *)v18 = 0LL;
    if ( (v8 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)v18,
            a1,
            v9,
            v8 >> 2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v8 = 1;
      *(_QWORD *)(v8 + 8) = *a2;
      v13 = v18[0];
      *a2 = 0LL;
      *(_QWORD *)(v8 + 16) = v13;
      *(wil::details **)(v8 + 24) = v18[1];
      memset_0((void *)(v8 + 40), 0, 0x108uLL);
      v21 = 0;
      *(_QWORD *)(v8 + 32) = 0LL;
      *(_DWORD *)(v8 + 40) = 0x40000;
      *(_BYTE *)(v8 + 44) = 1;
      *(_WORD *)(v8 + 46) = 4;
      *(_BYTE *)(v8 + 48) = 0;
      v19 = 4;
      v20 = 0;
      v22 = 0;
      v23 = 0LL;
      *(_QWORD *)(v8 + 56) = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v19);
      *(_QWORD *)(v8 + 64) = 0LL;
      *(_QWORD *)(v8 + 72) = 0LL;
      *(_QWORD *)(v8 + 80) = 0LL;
      *(_QWORD *)(v8 + 88) = 0LL;
      *(_WORD *)(v8 + 96) = 0;
      *(_BYTE *)(v8 + 98) = 0;
      *(_DWORD *)(v8 + 104) = 0x40000;
      *(_BYTE *)(v8 + 108) = 1;
      *(_WORD *)(v8 + 110) = v14;
      *(_BYTE *)(v8 + 112) = 2;
      v24 = v14;
      v25 = 2;
      v26 = 0;
      v27 = 0;
      v28 = 0LL;
      *(_QWORD *)(v8 + 120) = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v24);
      *(_QWORD *)(v8 + 128) = 0LL;
      *(_QWORD *)(v8 + 136) = 0LL;
      *(_QWORD *)(v8 + 144) = 0LL;
      *(_QWORD *)(v8 + 152) = 0LL;
      *(_WORD *)(v8 + 160) = 0;
      *(_BYTE *)(v8 + 162) = 0;
      *(_DWORD *)(v8 + 168) = 0x40000;
      *(_BYTE *)(v8 + 172) = 1;
      *(_WORD *)(v8 + 174) = 0;
      *(_BYTE *)(v8 + 176) = 1;
      *(_QWORD *)(v8 + 184) = 0LL;
      *(_QWORD *)(v8 + 192) = 0LL;
      *(_QWORD *)(v8 + 200) = 0LL;
      *(_QWORD *)(v8 + 208) = 0LL;
      *(_QWORD *)(v8 + 216) = 0LL;
      *(_WORD *)(v8 + 224) = 0;
      *(_BYTE *)(v8 + 226) = 0;
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v8 + 232), 0, 0);
      *(_QWORD *)(v8 + 272) = 0LL;
      v12 = 0;
      *(_QWORD *)(v8 + 280) = 0LL;
      *(_QWORD *)(v8 + 288) = 0LL;
      *(_QWORD *)(v8 + 296) = 0LL;
      *a3 = v8;
      return v12;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x145,
      (unsigned int)"wil",
      (const char *)(unsigned int)v11,
      (int)v18[0]);
    if ( v18[1] )
      wil::details::CloseHandle(v18[1], v16);
    if ( v18[0] )
      wil::details::CloseHandle(v18[0], v16);
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (unsigned int)"wil",
      (const char *)0x8007000ELL,
      (int)v18[0]);
  }
  if ( v8 )
  {
    v17 = GetProcessHeap();
    HeapFree(v17, 0, (LPVOID)v8);
  }
  return v12;
}
