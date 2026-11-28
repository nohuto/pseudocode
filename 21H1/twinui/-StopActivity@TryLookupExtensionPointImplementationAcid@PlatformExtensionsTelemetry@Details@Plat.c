/*
 * XREFs of ?StopActivity@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@MAEXXZ @ 0x10215C50
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019D022 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1019D022.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QAEPAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1021643E (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

void __thiscall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::StopActivity(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *this)
{
  int *v2; // edi
  int v3; // eax
  int *v4; // edi
  int v5; // eax
  _QWORD *v6; // ecx
  int v7; // ecx
  _QWORD *v8; // edi
  DWORD CurrentThreadId; // eax
  int v10; // edx
  int v11; // ecx
  _DWORD v12[2]; // [esp+10h] [ebp-48h] BYREF
  int v13; // [esp+18h] [ebp-40h] BYREF
  int v14; // [esp+1Ch] [ebp-3Ch] BYREF
  int v15; // [esp+20h] [ebp-38h] BYREF
  const char *v16; // [esp+24h] [ebp-34h] BYREF
  int v17; // [esp+28h] [ebp-30h] BYREF
  const char *v18; // [esp+2Ch] [ebp-2Ch] BYREF
  int v19; // [esp+30h] [ebp-28h] BYREF
  const WCHAR *v20; // [esp+34h] [ebp-24h] BYREF
  int v21; // [esp+38h] [ebp-20h] BYREF
  const char *v22; // [esp+3Ch] [ebp-1Ch] BYREF
  int v23; // [esp+40h] [ebp-18h] BYREF
  const char *v24; // [esp+44h] [ebp-14h] BYREF
  const WCHAR *v25; // [esp+48h] [ebp-10h] BYREF
  int v26; // [esp+4Ch] [ebp-Ch] BYREF
  const char *v27; // [esp+50h] [ebp-8h] BYREF
  const WCHAR *v28; // [esp+54h] [ebp-4h] BYREF

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 < 0 && v3 == v2[17] )
    v4 = v2 + 16;
  else
    v4 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v5 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(_lambda_b81a526ef198397bf5f46a419c2ab68e_::_lambda_invoker_cdecl_);
  if ( v4 )
  {
    v6 = *(_QWORD **)(v5 + 4);
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x200000000000LL) )
    {
      v28 = (const WCHAR *)v4[16];
      v27 = (const char *)v4[15];
      v26 = v4[14];
      v25 = (const WCHAR *)v4[13];
      v24 = (const char *)v4[12];
      v23 = v4[11];
      v22 = (const char *)v4[10];
      v21 = v4[4];
      v20 = (const WCHAR *)v4[3];
      v19 = *v4;
      v18 = (const char *)v4[17];
      v17 = v4[8];
      v16 = (const char *)v4[7];
      v15 = v4[1];
      v14 = (int)v12;
      v12[0] = 0x1000000;
      v12[1] = 0;
      v13 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v7,
        (unsigned __int8 *)&word_10052FEA,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v7,
        &v13,
        &v14,
        (int)&v15,
        &v16,
        (int)&v17,
        &v18,
        (int)&v19,
        &v20,
        (const WCHAR *)&v21,
        &v22,
        (const WCHAR *)&v23,
        &v24,
        &v25,
        (const WCHAR *)&v26,
        &v27,
        &v28);
    }
  }
  else
  {
    v8 = *(_QWORD **)(v5 + 4);
    if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_DWORD *)this + 6);
      v15 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v11 = *(_DWORD *)(v10 + 60);
      v13 = CurrentThreadId;
      v14 = v11;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v8,
        (unsigned __int8 *)byte_10052EE3,
        (LPCGUID)(v10 + 8),
        0,
        &v15,
        (int)&v14,
        (int)&v13);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *)((char *)this + 4));
}
