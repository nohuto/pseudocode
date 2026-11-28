/*
 * XREFs of ?Stop@TryLookupExtensionPointImplementationAcid@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEXPBG@Z @ 0x10215938
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@PAGIPBU_GUID@@@Z @ 0x1021610F (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YGJPAUHS.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564566@Z @ 0x10213BC8 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_10213BC8.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@G@@@Z @ 0x10213E4E (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@@-$_tlgWriteTempl.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QAEPAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1021643E (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

void __thiscall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid::Stop(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *this,
        const unsigned __int16 *a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  int v6; // eax
  _QWORD *v7; // ecx
  int v8; // ecx
  _QWORD *v9; // ebx
  DWORD CurrentThreadId; // eax
  int v11; // esi
  int v12; // edx
  _DWORD v13[3]; // [esp+Ch] [ebp-50h] BYREF
  int v14; // [esp+18h] [ebp-44h] BYREF
  int v15; // [esp+1Ch] [ebp-40h] BYREF
  int v16; // [esp+20h] [ebp-3Ch] BYREF
  int v17; // [esp+24h] [ebp-38h] BYREF
  int v18; // [esp+28h] [ebp-34h] BYREF
  const char *v19; // [esp+2Ch] [ebp-30h] BYREF
  int v20; // [esp+30h] [ebp-2Ch] BYREF
  const WCHAR *v21; // [esp+34h] [ebp-28h] BYREF
  int v22; // [esp+38h] [ebp-24h] BYREF
  const char *v23; // [esp+3Ch] [ebp-20h] BYREF
  int v24; // [esp+40h] [ebp-1Ch] BYREF
  const char *v25; // [esp+44h] [ebp-18h] BYREF
  const WCHAR *v26; // [esp+48h] [ebp-14h] BYREF
  int v27; // [esp+4Ch] [ebp-10h] BYREF
  const char *v28; // [esp+50h] [ebp-Ch] BYREF
  const WCHAR *v29; // [esp+54h] [ebp-8h] BYREF
  const WCHAR *v30; // [esp+58h] [ebp-4h] BYREF

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v6 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(_lambda_b81a526ef198397bf5f46a419c2ab68e_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v7 = *(_QWORD **)(v6 + 4);
    if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x200000000000LL) )
    {
      v30 = (const WCHAR *)a2;
      v29 = (const WCHAR *)v5[16];
      v28 = (const char *)v5[15];
      v27 = v5[14];
      v26 = (const WCHAR *)v5[13];
      v25 = (const char *)v5[12];
      v24 = v5[11];
      v23 = (const char *)v5[10];
      v22 = v5[4];
      v21 = (const WCHAR *)v5[3];
      v20 = *v5;
      v19 = (const char *)v5[17];
      v18 = v5[8];
      v17 = v5[7];
      v16 = v5[1];
      v15 = (int)v13;
      v13[1] = 0;
      v13[0] = 0x1000000;
      v14 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v8,
        (unsigned __int8 *)&word_10052D8E,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v8,
        &v14,
        &v15,
        (int)&v16,
        (const char **)&v17,
        (int)&v18,
        &v19,
        (int)&v20,
        &v21,
        (const WCHAR *)&v22,
        &v23,
        (const WCHAR *)&v24,
        &v25,
        &v26,
        (const WCHAR *)&v27,
        &v28,
        &v29,
        &v30);
    }
  }
  else
  {
    v9 = *(_QWORD **)(v6 + 4);
    if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)this + 6);
      v14 = (int)a2;
      v17 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v12 = *(_DWORD *)(v11 + 60);
      v15 = CurrentThreadId;
      v16 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        (int)v9,
        (unsigned __int8 *)byte_10052C9B,
        (LPCGUID)(v11 + 8),
        (int)a2,
        &v17,
        (int)&v16,
        (int)&v15,
        (const WCHAR **)&v14);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionPointImplementationAcid *)((char *)this + 4));
}
