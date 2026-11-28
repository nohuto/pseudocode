/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QAEXHHIPBG_NI@Z @ 0x100E9AC9
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x100FDA74 (-HandleSwitchModeTelemetry@TabletModeController@@AAEXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@3444ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$00@@4@Z @ 0x1009AC53 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U-$_tlgWrapSz@G@@U-$_tlgW.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100E9BC9 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?_tlgGuidIsZero@@YG_NABU_GUID@@@Z @ 0x1019EB7F (-_tlgGuidIsZero@@YG_NABU_GUID@@@Z.c)
 *     ?CensorAppID@SQM@@YGPBGPBG@Z @ 0x103004BD (-CensorAppID@SQM@@YGPBGPBG@Z.c)
 */

void __thiscall TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
        TabletModeControllerTelemetry::TMCSwitchMode *this,
        int a2,
        int a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        bool a6,
        unsigned int a7)
{
  _QWORD *v8; // ebx
  DWORD CurrentThreadId; // esi
  const unsigned __int16 *v10; // eax
  int v11; // edx
  bool v12; // zf
  const GUID *v13; // ecx
  SQM *v14; // [esp+0h] [ebp-38h]
  const struct _GUID *v15; // [esp+0h] [ebp-38h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-34h]
  _BYTE v17[5]; // [esp+Fh] [ebp-29h] BYREF
  int v18; // [esp+14h] [ebp-24h] BYREF
  int v19; // [esp+18h] [ebp-20h] BYREF
  int v20; // [esp+1Ch] [ebp-1Ch] BYREF
  int v21; // [esp+20h] [ebp-18h] BYREF
  int v22; // [esp+24h] [ebp-14h] BYREF
  int v23; // [esp+28h] [ebp-10h] BYREF
  int v24; // [esp+2Ch] [ebp-Ch] BYREF
  _DWORD v25[2]; // [esp+30h] [ebp-8h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v8 = (_QWORD *)*((_DWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x400000000000LL) )
  {
    v25[1] = 0;
    v25[0] = 0x2000000;
    CurrentThreadId = GetCurrentThreadId();
    *(_DWORD *)&v17[1] = a7;
    v17[0] = a6;
    v10 = SQM::CensorAppID(v14, v16);
    v11 = *((_DWORD *)this + 6);
    v18 = (int)v10;
    v20 = a3;
    v21 = a2;
    v19 = a4;
    v23 = CurrentThreadId;
    v12 = *(_BYTE *)(v11 + 4) == 0;
    v22 = (int)v25;
    v24 = (int)`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
    if ( v12 || _tlgGuidIsZero(v15) )
      v13 = 0;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      (int)v8,
      (int)&byte_100710DF,
      (LPCGUID)(v11 + 8),
      v13,
      &v24,
      (int)&v23,
      &v22,
      (int)&v21,
      (int)&v20,
      (int)&v19,
      &v18,
      (int)v17,
      (int)&v17[1]);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((TabletModeControllerTelemetry::TMCSwitchMode *)((char *)this + 4));
}
