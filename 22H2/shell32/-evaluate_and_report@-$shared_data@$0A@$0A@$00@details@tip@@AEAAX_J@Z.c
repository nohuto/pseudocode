/*
 * XREFs of ?evaluate_and_report@?$shared_data@$0A@$0A@$00@details@tip@@AEAAX_J@Z @ 0x1801440F4
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$00@details@tip@@AEAAXW4TestQueryOptions@@@Z @ 0x180143D1C (-complete_helper@-$shared_data@$0A@$0A@$00@details@tip@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?evaluate_flags@details@tip@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x180144394 (-evaluate_flags@details@tip@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801458A8 (-serialize_data@-$shared_data@$0A@$0A@$00@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serializ.c)
 *     tip_details_GetKernelBaseModuleHandle @ 0x180146268 (tip_details_GetKernelBaseModuleHandle.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801FE0D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall tip::details::shared_data<0,0,1>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  char v4; // cl
  bool v5; // al
  unsigned int v6; // edx
  unsigned int v7; // ecx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // r10d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // eax
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  const struct tip::test_requirement *v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v21; // [rsp+30h] [rbp-D0h]
  __int128 v22; // [rsp+34h] [rbp-CCh]
  int v23; // [rsp+44h] [rbp-BCh]
  char v24; // [rsp+48h] [rbp-B8h]
  __int16 v25; // [rsp+4Ah] [rbp-B6h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int16 v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+8Ch] [rbp-74h]
  int v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-60h] BYREF
  char v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+A9h] [rbp-57h] BYREF
  char v37; // [rsp+ADh] [rbp-53h]
  char v38; // [rsp+AEh] [rbp-52h] BYREF
  char v39; // [rsp+8A9h] [rbp+7A9h] BYREF
  int *v40; // [rsp+8B0h] [rbp+7B0h]
  char *v41; // [rsp+8B8h] [rbp+7B8h]
  char *v42; // [rsp+8C0h] [rbp+7C0h]

  if ( !*((_BYTE *)a1 + 160)
    && tip::details::evaluate_flags(
         (tip::details *)(a1 + 1),
         (const struct tip::test_state *)a1[5],
         (const struct tip::test_requirement *)a1[7],
         (const struct tip::test_requirement *)a1[6],
         v20[0]) )
  {
    (**(void (__fastcall ***)(_QWORD))*a1)(*a1);
  }
  v4 = *((_BYTE *)a1 + 160);
  if ( !v4 )
  {
    v4 = 3;
    *((_BYTE *)a1 + 160) = 3;
    *((_WORD *)a1 + 81) = 16394;
    a1[21] = 0LL;
  }
  v5 = ((unsigned __int8)(v4 - 2) <= 1u || (*((_DWORD *)a1 + 5) & 0x1000) != 0 && v4 != 4) && (a1[8] & 0x800) != 0;
  v6 = v5;
  v7 = v5 | 2;
  v8 = *((_DWORD *)a1 + 5) & 0x200;
  if ( !v8 )
    v7 = v6;
  v34 = 0LL;
  v35 = 0;
  v40 = &v36;
  v42 = &v39;
  v36 = -2143256512;
  v37 = 0;
  v41 = &v38;
  if ( v8 )
    LOBYTE(v6) = 1;
  v9 = v7 | 4;
  if ( !(_BYTE)v6 )
    v9 = v7;
  v10 = tip::details::shared_data<0,0,1>::serialize_data(a1, &v34, v9);
  memset_0(v20, 0, 0x78uLL);
  v11 = *((unsigned int *)a1 + 45);
  if ( (_DWORD)v11 )
    LODWORD(v20[0]) = *((_DWORD *)a1 + 45);
  else
    LODWORD(v20[0]) = *((_DWORD *)a1 + 4);
  v20[1] = *((const struct tip::test_requirement **)a1 + 3);
  v21 = *((_DWORD *)a1 + 5);
  v22 = *((_OWORD *)a1 + 9);
  v23 = *((_DWORD *)a1 + 16) | 0x200000;
  v24 = *((_BYTE *)a1 + 160);
  v25 = *((_WORD *)a1 + 81);
  v26 = a1[21];
  v27 = a2;
  v28 = v10;
  v32 = *((_DWORD *)a1 + 44);
  if ( (_DWORD)v11 )
    v33 = *((_DWORD *)a1 + 4);
  else
    v33 = 0;
  v12 = 0;
  v13 = 0LL;
  v14 = a1[9];
  v15 = v14 + 160LL * a1[11];
  if ( v14 != v15 )
  {
    do
    {
      v11 = v12;
      v16 = *(_DWORD *)(v14 + 4);
      if ( v12 != v16 )
        v13 = v14;
      v14 += 160LL;
      v12 = v16;
      if ( (_DWORD)v11 == v16 )
        v12 = v11;
    }
    while ( v14 != v15 );
    if ( v13 )
    {
      v29 = *(_DWORD *)(v13 + 4);
      v30 = *(_QWORD *)(v13 + 48);
      v31 = *(_WORD *)(v13 + 56);
    }
  }
  ProcAddress = (FARPROC)`TestReport'::`2'::s_pfnTestReport;
  if ( `TestReport'::`2'::s_pfnTestReport
    || (KernelBaseModuleHandle = (HMODULE)tip_details_GetKernelBaseModuleHandle(v11, v13),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestReport"),
        (`TestReport'::`2'::s_pfnTestReport = (__int64)ProcAddress) != 0) )
  {
    ((void (__fastcall *)(const struct tip::test_requirement **, __int64))ProcAddress)(v20, v13);
  }
  (*(void (__fastcall **)(_QWORD, const struct tip::test_requirement **))(*(_QWORD *)*a1 + 24LL))(*a1, v20);
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v34);
}
