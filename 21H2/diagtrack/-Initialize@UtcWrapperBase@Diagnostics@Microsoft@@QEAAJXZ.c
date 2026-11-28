/*
 * XREFs of ?Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801B6380
 * Callers:
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B6114 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180099F08 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011E2F0 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_113135931@@@details@wil@@QEAA_NXZ @ 0x1801B8084 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_113135931@@@details@wil@@QEAA_NXZ.c)
 */

int __fastcall Microsoft::Diagnostics::UtcWrapperBase::Initialize(RPC_BINDING_HANDLE *this)
{
  int result; // eax
  bool v3; // sf
  RPC_STATUS v4; // eax
  signed int v5; // ebx
  RPC_BINDING_HANDLE v6; // rcx
  RPC_STATUS v7; // eax
  signed int v8; // edi
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-29h] BYREF
  RPC_WSTR String; // [rsp+50h] [rbp-21h] BYREF
  RPC_SECURITY_QOS SecurityQOS; // [rsp+58h] [rbp-19h] BYREF
  __int128 v12; // [rsp+68h] [rbp-9h]
  SID *v13; // [rsp+78h] [rbp+7h]
  __int64 v14; // [rsp+80h] [rbp+Fh]
  PSECURITY_DESCRIPTOR v15; // [rsp+88h] [rbp+17h]
  unsigned __int16 ProtSeq[20]; // [rsp+90h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  _o_wcscpy_s(ProtSeq, 0x14uLL, L"ncalrpc");
  String = 0LL;
  result = RpcStringBindingComposeW(0LL, ProtSeq, 0LL, 0LL, 0LL, &String);
  v3 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v3 = result < 0;
  }
  if ( !v3 )
  {
    v4 = RpcBindingFromStringBindingW(String, this + 1);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_113135931>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_113135931>::GetImpl'::`2'::impl)
      || v5 < 0 )
    {
      goto LABEL_16;
    }
    SecurityDescriptor = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &SecurityDescriptor,
      0LL);
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
           L"D:(A;;GR;;;S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119)",
           1u,
           &SecurityDescriptor,
           0LL) )
    {
      v6 = this[1];
      v14 = 0LL;
      SecurityQOS.IdentityTracking = 0;
      v13 = &`Microsoft::Diagnostics::UtcWrapperBase::Initialize'::`8'::s_localSystemSid;
      v15 = SecurityDescriptor;
      SecurityQOS.Version = 5;
      v12 = 0LL;
      SecurityQOS.Capabilities = 17;
      SecurityQOS.ImpersonationType = 3;
      v7 = RpcBindingSetAuthInfoExW(v6, 0LL, 6u, 0xFFFFFFFF, 0LL, 0xFFFFFFFF, &SecurityQOS);
      v8 = v7;
      if ( v7 > 0 )
        v8 = (unsigned __int16)v7 | 0x80070000;
      if ( v8 >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
        goto LABEL_16;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWrapperBase.h",
        (const char *)(unsigned int)v8);
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
      RpcBindingFree(this + 1);
      v5 = v8;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&SecurityDescriptor);
      RpcBindingFree(this + 1);
      v5 = -2147023558;
    }
    this[1] = 0LL;
LABEL_16:
    RpcStringFreeW(&String);
    return v5;
  }
  return result;
}
