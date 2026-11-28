/*
 * XREFs of ?start@?$shared_data@$00$0A@$0A@@details@tip@@AEAA?AU_GUID@@XZ @ 0x140046480
 * Callers:
 *     ??$StartUserLogonTestInstance@V?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAV?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip@@@tip@@@Z @ 0x14003E57C (--$StartUserLogonTestInstance@V-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonT.c)
 * Callees:
 *     ??$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z @ 0x140034FCC (--$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHTIPTEST__@@@Z @ 0x140045978 (-reset@-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$in.c)
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x14004624C (-serialize_data@-$shared_data@$00$0A@$0A@@details@tip@@AEAAPEBDAEAVwrite_buffer@tson@@W4serializ.c)
 *     tip_details_GetKernelBaseModuleHandle @ 0x140046B90 (tip_details_GetKernelBaseModuleHandle.c)
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140065B4C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x140066014 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 */

_OWORD *__fastcall tip::details::shared_data<1,0,0>::start(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  bool v5; // zf
  __int64 v6; // r14
  FARPROC ProcAddress; // rax
  __int128 *v8; // rdi
  unsigned int v9; // r15d
  char v10; // r12
  unsigned int v11; // r13d
  HMODULE KernelBaseModuleHandle; // rax
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  void (__stdcall *v17)(LPVOID); // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  char v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+69h] [rbp-97h] BYREF
  char v22; // [rsp+6Dh] [rbp-93h]
  char v23; // [rsp+6Eh] [rbp-92h] BYREF
  char v24; // [rsp+869h] [rbp+769h] BYREF
  int *v25; // [rsp+870h] [rbp+770h]
  char *v26; // [rsp+878h] [rbp+778h]
  char *v27; // [rsp+880h] [rbp+780h]

  wil::EnterCriticalSection(v18, a1 + 192);
  v19 = 0LL;
  v5 = (*(_DWORD *)(a1 + 64) & 0x800) == 0;
  v25 = &v21;
  v27 = &v24;
  v26 = &v23;
  v20 = 0;
  v21 = -2143256512;
  v22 = 0;
  if ( v5 )
    v6 = 0LL;
  else
    v6 = tip::details::shared_data<1,0,0>::serialize_data((__int64 *)a1, (struct tson::write_buffer *)&v19, 1u);
  ProcAddress = (FARPROC)`TestCreate'::`2'::s_pfnTestCreate;
  v8 = (__int128 *)(a1 + 144);
  v9 = *(_DWORD *)(a1 + 20);
  v10 = *(_BYTE *)(a1 + 32);
  v11 = *(_DWORD *)(a1 + 16);
  if ( `TestCreate'::`2'::s_pfnTestCreate
    || (KernelBaseModuleHandle = (HMODULE)tip_details_GetKernelBaseModuleHandle(),
        ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestCreate"),
        (`TestCreate'::`2'::s_pfnTestCreate = (__int64)ProcAddress) != 0) )
  {
    LOBYTE(v4) = v10;
    ProcAddress = (FARPROC)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, __int64, __int64))ProcAddress)(
                             v11,
                             0LL,
                             v4,
                             v9,
                             v6,
                             a1 + 144);
  }
  else
  {
    *v8 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::reset(
    (__int64 *)(a1 + 232),
    (__int64)ProcAddress);
  v13 = *v8;
  v14 = v19;
  *(_DWORD *)(a1 + 184) = 1;
  *a2 = v13;
  if ( v14 )
  {
    v16 = v14;
    v17 = CoTaskMemFree;
    wistd::invoke<void (*)(void *),unsigned short * &>((__int64 (__fastcall **)(_QWORD))&v17, &v16);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v18);
  return a2;
}
