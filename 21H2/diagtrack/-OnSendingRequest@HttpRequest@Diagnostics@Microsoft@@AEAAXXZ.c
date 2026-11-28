/*
 * XREFs of ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802548D4
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180254EBC (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180099C88 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1800D26EC (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1?CertFreeCertificateContext@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEBU1@PEBU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180139E44 (--1-$unique_storage@U-$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1-CertFreeCertificateCont.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180146A68 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@details@wil@@QEAA_NXZ @ 0x18016FC00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@det.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendingRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  const char *v2; // r9
  unsigned __int8 (__fastcall *v3)(struct _CERT_CONTEXT *); // rax
  unsigned int v4; // eax
  unsigned int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD v7; // [rsp+30h] [rbp+8h] BYREF
  struct _CERT_CONTEXT *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 280) )
  {
    *((_BYTE *)this + 280) = 1;
    if ( *((_BYTE *)this + 48) )
    {
      v7 = 8;
      v8 = 0LL;
      if ( !WinHttpQueryOption(*((HINTERNET *)this + 17), 0x4Eu, &v8, &v7) )
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1E7,
          (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
          v2);
        __debugbreak();
      }
      if ( !Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
              *((Microsoft::Diagnostics::CertPinCache **)this + 33),
              v8) )
      {
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::GetImpl'::`2'::impl)
          || (v3 = (unsigned __int8 (__fastcall *)(struct _CERT_CONTEXT *))*((_QWORD *)this + 38)) == 0LL )
        {
          v4 = wil::verify_hresult<long>(0x87C52200);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1F6,
            (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            (const char *)v4);
          __debugbreak();
        }
        if ( !v3(v8) )
        {
          v5 = wil::verify_hresult<long>(0x87C52201);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1F0,
            (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            (const char *)v5);
          JUMPOUT(0x1802549D8LL);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>((const CERT_CONTEXT **)&v8);
    }
  }
}
