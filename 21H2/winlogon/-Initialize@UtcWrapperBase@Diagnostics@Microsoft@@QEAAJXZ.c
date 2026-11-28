/*
 * XREFs of ?Initialize@UtcWrapperBase@Diagnostics@Microsoft@@QEAAJXZ @ 0x140021EF0
 * Callers:
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140005CB0 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003FE6C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$lambda_call@V_lambda_0a0259a2ecd304148f1d477de8b1f570_@@@details@wil@@QEAA@XZ @ 0x140046E1C (--1-$lambda_call@V_lambda_0a0259a2ecd304148f1d477de8b1f570_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$lambda_call@V_lambda_2cb0e417ed0bb3e684f8ee44900624f3_@@@details@wil@@QEAA@XZ @ 0x140046E58 (--1-$lambda_call@V_lambda_2cb0e417ed0bb3e684f8ee44900624f3_@@@details@wil@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x140046E84 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_113135931@@@details@wil@@QEAA_NXZ @ 0x1400470F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_113135931@@@details@wil@@QEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400680A4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Microsoft::Diagnostics::UtcWrapperBase::Initialize(RPC_BINDING_HANDLE *this)
{
  int result; // eax
  bool v3; // sf
  RPC_STATUS v4; // eax
  signed int v5; // ebx
  PSECURITY_DESCRIPTOR *v6; // rax
  RPC_BINDING_HANDLE v7; // rcx
  RPC_STATUS v8; // eax
  signed int v9; // edi
  int v10; // [rsp+28h] [rbp-69h]
  __int64 v11; // [rsp+48h] [rbp-49h] BYREF
  RPC_WSTR String; // [rsp+50h] [rbp-41h] BYREF
  RPC_BINDING_HANDLE *v13; // [rsp+58h] [rbp-39h] BYREF
  char v14; // [rsp+60h] [rbp-31h]
  RPC_WSTR *p_String; // [rsp+68h] [rbp-29h] BYREF
  char v16; // [rsp+70h] [rbp-21h]
  RPC_SECURITY_QOS SecurityQOS; // [rsp+78h] [rbp-19h] BYREF
  __int128 v18; // [rsp+88h] [rbp-9h]
  SID *v19; // [rsp+98h] [rbp+7h]
  __int64 v20; // [rsp+A0h] [rbp+Fh]
  __int64 v21; // [rsp+A8h] [rbp+17h]
  wchar_t Destination[20]; // [rsp+B0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  wcscpy_s(Destination, 0x14uLL, L"ncalrpc");
  String = 0LL;
  result = RpcStringBindingComposeW(0LL, Destination, 0LL, 0LL, 0LL, &String);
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
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_113135931>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_113135931>::GetImpl'::`2'::impl) )
    {
      v16 = 1;
      p_String = &String;
      if ( v5 >= 0 )
      {
        v11 = 0LL;
        v13 = this;
        v14 = 1;
        v6 = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&v11);
        if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
               L"D:(A;;GR;;;S-1-5-80-2620808479-2171380039-3191355562-2070425692-3097948119)",
               1u,
               v6,
               0LL) )
        {
          v7 = this[1];
          v20 = 0LL;
          SecurityQOS.IdentityTracking = 0;
          v19 = &`Microsoft::Diagnostics::UtcWrapperBase::Initialize'::`8'::s_localSystemSid;
          v21 = v11;
          SecurityQOS.Version = 5;
          v18 = 0LL;
          SecurityQOS.Capabilities = 17;
          SecurityQOS.ImpersonationType = 3;
          v8 = RpcBindingSetAuthInfoExW(v7, 0LL, 6u, 0xFFFFFFFF, 0LL, 0xFFFFFFFF, &SecurityQOS);
          v9 = v8;
          if ( v8 > 0 )
            v9 = (unsigned __int16)v8 | 0x80070000;
          if ( v9 >= 0 )
          {
            v14 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAA,
              (unsigned int)"onecore\\internal\\base\\inc\\UtcWrapperBase.h",
              (const char *)(unsigned int)v9,
              v10);
            v5 = v9;
          }
        }
        else
        {
          v5 = -2147023558;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v11);
        wil::details::lambda_call<_lambda_0a0259a2ecd304148f1d477de8b1f570_>::~lambda_call<_lambda_0a0259a2ecd304148f1d477de8b1f570_>(&v13);
      }
      wil::details::lambda_call<_lambda_2cb0e417ed0bb3e684f8ee44900624f3_>::~lambda_call<_lambda_2cb0e417ed0bb3e684f8ee44900624f3_>(&p_String);
    }
    else
    {
      RpcStringFreeW(&String);
    }
    return v5;
  }
  return result;
}
