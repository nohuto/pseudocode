/*
 * XREFs of ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QAEX_N0PBG@Z @ 0x1021577E
 * Callers:
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@ABU_GUID@@PAPAX@Z @ 0x10215DCA (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YGJPAUHSTRING.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456ABU?$_tlgWrapperByVal@$00@@76@Z @ 0x101CE3CC (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_101CE3CC.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@5ABU?$_tlgWrapSz@G@@@Z @ 0x101CE7D0 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U3@U-$_tl.c)
 *     ?get@?$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@details@wil@@QAEPAVPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@P6AXXZ@Z @ 0x1021643E (-get@-$static_lazy@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@@de.c)
 */

void __thiscall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension::Stop(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *this,
        bool a2,
        bool a3,
        const unsigned __int16 *a4)
{
  int *v5; // esi
  int v6; // eax
  int *v7; // esi
  int v8; // eax
  _QWORD *v9; // ecx
  int v10; // ecx
  _QWORD *v11; // ebx
  DWORD CurrentThreadId; // eax
  int v13; // esi
  const unsigned __int16 *v14; // ecx
  int v15; // edx
  _DWORD v16[2]; // [esp+Ch] [ebp-50h] BYREF
  int v17; // [esp+14h] [ebp-48h] BYREF
  int v18; // [esp+18h] [ebp-44h] BYREF
  int v19; // [esp+1Ch] [ebp-40h] BYREF
  int v20; // [esp+20h] [ebp-3Ch] BYREF
  int v21; // [esp+24h] [ebp-38h] BYREF
  const char *v22; // [esp+28h] [ebp-34h] BYREF
  int v23; // [esp+2Ch] [ebp-30h] BYREF
  const WCHAR *v24; // [esp+30h] [ebp-2Ch] BYREF
  int v25; // [esp+34h] [ebp-28h] BYREF
  const char *v26; // [esp+38h] [ebp-24h] BYREF
  int v27; // [esp+3Ch] [ebp-20h] BYREF
  const char *v28; // [esp+40h] [ebp-1Ch] BYREF
  const WCHAR *v29; // [esp+44h] [ebp-18h] BYREF
  int v30; // [esp+48h] [ebp-14h] BYREF
  const char *v31; // [esp+4Ch] [ebp-10h] BYREF
  const WCHAR *v32; // [esp+50h] [ebp-Ch] BYREF
  const WCHAR *v33; // [esp+54h] [ebp-8h] BYREF
  WCHAR var2[3]; // [esp+5Ah] [ebp-2h] BYREF

  v5 = (int *)*((_DWORD *)this + 6);
  v6 = v5[15];
  if ( v6 < 0 && v6 == v5[17] )
    v7 = v5 + 16;
  else
    v7 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v8 = wil::details::static_lazy<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry>::get(_lambda_b81a526ef198397bf5f46a419c2ab68e_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    v9 = *(_QWORD **)(v8 + 4);
    if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x400000000000LL) )
    {
      v33 = (const WCHAR *)a4;
      HIBYTE(var2[0]) = a3;
      LOBYTE(var2[0]) = a2;
      v32 = (const WCHAR *)v7[16];
      v31 = (const char *)v7[15];
      v30 = v7[14];
      v29 = (const WCHAR *)v7[13];
      v28 = (const char *)v7[12];
      v27 = v7[11];
      v26 = (const char *)v7[10];
      v25 = v7[4];
      v24 = (const WCHAR *)v7[3];
      v23 = *v7;
      v22 = (const char *)v7[17];
      v21 = v7[8];
      v20 = v7[7];
      v19 = v7[1];
      v18 = (int)v16;
      v16[1] = 0;
      v16[0] = 0x1000000;
      v17 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        v10,
        (unsigned __int8 *)byte_1005312B,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v10,
        &v17,
        &v18,
        (int)&v19,
        (const char **)&v20,
        (int)&v21,
        &v22,
        (int)&v23,
        &v24,
        (const WCHAR *)&v25,
        &v26,
        (const WCHAR *)&v27,
        &v28,
        &v29,
        (const WCHAR *)&v30,
        &v31,
        &v32,
        var2,
        (WCHAR *)((char *)var2 + 1),
        &v33);
    }
  }
  else
  {
    v11 = *(_QWORD **)(v8 + 4);
    if ( *(_DWORD *)v11 > 5u && _tlgKeywordOn(v11, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_DWORD *)this + 6);
      v14 = a4;
      v17 = (int)a4;
      v15 = *(_DWORD *)(v13 + 60);
      v18 = CurrentThreadId;
      LOBYTE(var2[0]) = a3;
      LOBYTE(v14) = a2;
      HIBYTE(var2[0]) = a2;
      v19 = v15;
      v20 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        (int)v11,
        (unsigned __int8 *)byte_10052F4D,
        (LPCGUID)(v13 + 8),
        (int)v14,
        &v20,
        (int)&v19,
        (int)&v18,
        (int)var2 + 1,
        (int)var2,
        (const WCHAR **)&v17);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryActivateContractExtension *)((char *)this + 4));
}
