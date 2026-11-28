/*
 * XREFs of ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QAEXPAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x101ED95F
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z @ 0x100B1E30 (-ShouldHandleActivation@CompactOverlayPositioner@@UAGHPAUIApplicationView@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100E9BC9 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@G@@4444@Z @ 0x101EA0A3 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U2@U2@U2@U2@@-$_tlgW.c)
 */

void __thiscall OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(
        _DWORD *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  _QWORD *v6; // esi
  const GUID *v7; // eax
  int v8; // [esp+10h] [ebp-34h] BYREF
  int v9; // [esp+14h] [ebp-30h]
  int v10; // [esp+18h] [ebp-2Ch]
  int v11; // [esp+1Ch] [ebp-28h] BYREF
  int CurrentThreadId; // [esp+20h] [ebp-24h] BYREF
  int v13; // [esp+24h] [ebp-20h] BYREF
  int v14; // [esp+28h] [ebp-1Ch] BYREF
  int v15; // [esp+2Ch] [ebp-18h] BYREF
  int v16; // [esp+30h] [ebp-14h] BYREF
  int v17[3]; // [esp+34h] [ebp-10h] BYREF
  int v18; // [esp+40h] [ebp-4h]

  v8 = 0;
  v9 = 0;
  v10 = 0;
  v18 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  v9 = -1;
  v10 = -1;
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 68))(*(_DWORD *)(*(_DWORD *)a2 + 68), a2, &v8) >= 0 )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
    v6 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u && _tlgKeywordOn(v6, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v16 = a3;
      v15 = a5;
      v14 = a4;
      v13 = v8;
      v17[0] = a2;
      v11 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v7 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v6,
        (unsigned __int8 *)byte_10052A3B,
        (LPCGUID)(this[6] + 8),
        v7,
        &v11,
        (int)&CurrentThreadId,
        (const WCHAR **)&v13,
        (const WCHAR *)&v14,
        (const WCHAR *)&v15,
        (const WCHAR *)&v16,
        (const WCHAR *)v17);
    }
    if ( !this[4] )
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(this + 1));
  }
  v18 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
}
