/*
 * XREFs of ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x18023E9B8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017889C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18009A0F8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011E740 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEAPEAX@Z @ 0x18023DA74 (--$_Emplace_reallocate@AEAPEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEAPE.c)
 *     ?WpRpcBindingVectorFree@details@wil@@YAXPEAU_RPC_BINDING_VECTOR@@@Z @ 0x18023EFCC (-WpRpcBindingVectorFree@details@wil@@YAXPEAU_RPC_BINDING_VECTOR@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ApiServer::RegisterInterface(__int64 a1, __m128i *a2, void *a3)
{
  const WCHAR *v6; // rax
  bool v7; // bl
  int v8; // ebx
  RPC_STATUS v9; // eax
  RPC_STATUS v10; // eax
  __int64 v11; // rdx
  struct _RPC_BINDING_VECTOR *v12; // rdx
  RPC_STATUS v13; // eax
  struct _RPC_BINDING_VECTOR *v14; // rdx
  RPC_BINDING_VECTOR *BindingVector; // [rsp+40h] [rbp-9h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-1h] BYREF
  void *v18; // [rsp+50h] [rbp+7h] BYREF
  char *v19; // [rsp+60h] [rbp+17h] BYREF
  char v20; // [rsp+68h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v18 = a3;
  SecurityDescriptor = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &SecurityDescriptor,
    0LL);
  v6 = (const WCHAR *)std::wstring::wstring(&v19, a2);
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v6 = *(const WCHAR **)v6;
  v7 = !ConvertStringSecurityDescriptorToSecurityDescriptorW(v6, 1u, &SecurityDescriptor, 0LL);
  std::wstring::_Tidy_deallocate(&v19);
  if ( v7 )
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x34,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
           (const char *)0x53A);
    goto LABEL_29;
  }
  v9 = RpcServerRegisterIf3(a3, 0LL, 0LL, 0x29u, 0x4D2u, 0, 0LL, SecurityDescriptor);
  v8 = v9;
  if ( v9 > 0 )
    v8 = (unsigned __int16)v9 | 0x80010000;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_29;
  }
  v19 = (char *)a3;
  v20 = 1;
  BindingVector = 0LL;
  v10 = RpcServerInqBindings(&BindingVector);
  v8 = v10;
  if ( v10 > 0 )
    v8 = (unsigned __int16)v10 | 0x80010000;
  if ( v8 < 0 )
  {
    v11 = 78LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)(unsigned int)v8);
    if ( BindingVector )
      wil::details::WpRpcBindingVectorFree((wil::details *)BindingVector, v12);
    RpcServerUnregisterIfEx(a3, 0LL, 1);
    goto LABEL_29;
  }
  v13 = RpcEpRegisterW(a3, BindingVector, 0LL, 0LL);
  v8 = v13;
  if ( v13 > 0 )
    v8 = (unsigned __int16)v13 | 0x80010000;
  if ( v8 < 0 )
  {
    v11 = 79LL;
    goto LABEL_13;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18033F610);
  v20 = 0;
  v14 = *(struct _RPC_BINDING_VECTOR **)(a1 + 16);
  if ( *(struct _RPC_BINDING_VECTOR **)(a1 + 24) == v14 )
  {
    std::vector<void *>::_Emplace_reallocate<void * &>((const void **)(a1 + 8), v14, &v18);
  }
  else
  {
    *(_QWORD *)&v14->Count = a3;
    *(_QWORD *)(a1 + 16) += 8LL;
  }
  if ( BindingVector )
    wil::details::WpRpcBindingVectorFree((wil::details *)BindingVector, v14);
  v8 = 0;
LABEL_29:
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
  return (unsigned int)v8;
}
