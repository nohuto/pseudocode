/*
 * XREFs of ??$EvaluatingRegistration@AAPAGAA_N@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXAAPAGAA_N@Z @ 0x102139D4
 * Callers:
 *     ??R_lambda_15a7064a1662016954755a617f9b32d6_@@QBEJPBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPA_N@Z @ 0x10132611 (--R_lambda_15a7064a1662016954755a617f9b32d6_@@QBEJPBVExtensionRegistration@Details@PlatformExten.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$00@@@Z @ 0x10213B69 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QAEPAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1021643E (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

char __thiscall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::EvaluatingRegistration<unsigned short * &,bool &>(
        _DWORD *this,
        _DWORD *a2,
        _BYTE *a3)
{
  int v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  _BYTE v8[5]; // [esp+Bh] [ebp-5h] BYREF

  v4 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(_lambda_b81a526ef198397bf5f46a419c2ab68e_::_lambda_invoker_cdecl_);
  v5 = *(_QWORD **)(v4 + 4);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v8[0] = *a3;
      *(_DWORD *)&v8[1] = *a2;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
                     v6,
                     (int)&byte_10052C63,
                     (LPCGUID)(this[6] + 8),
                     v6,
                     (int)&v8[1],
                     (int)v8);
    }
  }
  return v4;
}
