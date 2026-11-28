/*
 * XREFs of ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QAEXJ_N@Z @ 0x1009D84B
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x1009D3C0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UAGJPAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4AP.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QAEPAVAppCloselogging@@P6AXXZ@Z @ 0x1009D8B1 (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QAEPAVAppCloselogging@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564ABU?$_tlgWrapperByVal@$00@@@Z @ 0x101B020E (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_101B020E.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44ABU?$_tlgWrapperByVal@$00@@@Z @ 0x101B04B7 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$00@@@-$_tl.c)
 */

void __thiscall AppCloseTelemetry::ShellAppCrusherCloseApp::Stop(
        AppCloseTelemetry::ShellAppCrusherCloseApp *this,
        int a2,
        bool a3)
{
  int *v4; // esi
  int v5; // eax
  int *v6; // esi
  int v7; // eax
  _DWORD *v8; // ebx
  int v9; // ecx
  DWORD CurrentThreadId; // eax
  int v11; // esi
  int v12; // edx
  _DWORD v13[2]; // [esp+10h] [ebp-50h] BYREF
  int v14; // [esp+18h] [ebp-48h] BYREF
  int v15; // [esp+1Ch] [ebp-44h] BYREF
  int v16; // [esp+20h] [ebp-40h] BYREF
  int v17; // [esp+24h] [ebp-3Ch] BYREF
  int v18; // [esp+28h] [ebp-38h] BYREF
  int v19; // [esp+2Ch] [ebp-34h] BYREF
  int v20; // [esp+30h] [ebp-30h] BYREF
  int v21; // [esp+34h] [ebp-2Ch] BYREF
  int v22; // [esp+38h] [ebp-28h] BYREF
  int v23; // [esp+3Ch] [ebp-24h] BYREF
  int v24; // [esp+40h] [ebp-20h] BYREF
  int v25; // [esp+44h] [ebp-1Ch] BYREF
  int v26; // [esp+48h] [ebp-18h] BYREF
  int v27; // [esp+4Ch] [ebp-14h] BYREF
  int v28; // [esp+50h] [ebp-10h] BYREF
  int v29; // [esp+54h] [ebp-Ch] BYREF
  int v30; // [esp+58h] [ebp-8h] BYREF
  int var1; // [esp+5Fh] [ebp-1h] BYREF

  v4 = (int *)*((_DWORD *)this + 6);
  v5 = v4[15];
  if ( v5 < 0 && v5 == v4[17] )
    v6 = v4 + 16;
  else
    v6 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v7 = wil::details::static_lazy<AppCloselogging>::get(_lambda_1e8a93b005beb4746f0f1ec1a1d7b4a3_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    if ( **(_DWORD **)(v7 + 4) > 5u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
    {
      LOBYTE(var1) = a3;
      v30 = a2;
      v29 = v6[16];
      v28 = v6[15];
      v27 = v6[14];
      v26 = v6[13];
      v25 = v6[12];
      v24 = v6[11];
      v23 = v6[10];
      v22 = v6[4];
      v21 = v6[3];
      v20 = *v6;
      v19 = v6[17];
      v18 = v6[8];
      v17 = v6[7];
      v16 = v6[1];
      v15 = (int)v13;
      v13[1] = 0;
      v13[0] = 0x1000000;
      v14 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        *((_DWORD *)this + 6) + 8,
        v9,
        &v14,
        &v15,
        &v16,
        &v17,
        &v18,
        &v19,
        &v20,
        &v21,
        &v22,
        &v23,
        &v24,
        &v25,
        &v26,
        &v27,
        &v28,
        &v29,
        &v30,
        &var1);
    }
  }
  else
  {
    v8 = *(_DWORD **)(v7 + 4);
    if ( *v8 > 5u && (unsigned __int8)_tlgKeywordOn(0, 0x2000) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)this + 6);
      v17 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v12 = *(_DWORD *)(v11 + 60);
      v15 = CurrentThreadId;
      LOBYTE(var1) = a3;
      v14 = a2;
      v16 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (int)v8,
        (int)&byte_1004EBB7,
        (LPCGUID)(v11 + 8),
        a2,
        (int)&v17,
        (int)&v16,
        (int)&v15,
        (int)&v14,
        (int)&var1);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AppCloseTelemetry::ShellAppCrusherCloseApp *)((char *)this + 4));
}
