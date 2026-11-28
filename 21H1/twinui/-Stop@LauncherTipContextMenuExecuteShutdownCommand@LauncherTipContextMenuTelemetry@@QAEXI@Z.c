/*
 * XREFs of ?Stop@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QAEXI@Z @ 0x102BA932
 * Callers:
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AAEXHPBUtagRECT@@@Z @ 0x102C1702 (-_ExecuteShutdownCommand@CLauncherTipContextMenu@@AAEXHPBUtagRECT@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44@Z @ 0x1023C27F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6GJPBU_.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@454564564@Z @ 0x1024E966 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1024E966.c)
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QAEPAVLauncherTelemetryLogging@@P6AXXZ@Z @ 0x102C1B79 (-get@-$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QAEPAVLauncherTelemetryLogging@@P6AX.c)
 */

void __thiscall LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand::Stop(
        LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand *this,
        unsigned int a2)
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
  unsigned int v13; // [esp+Ch] [ebp-4Ch] BYREF
  const WCHAR *v14; // [esp+10h] [ebp-48h] BYREF
  const char *v15; // [esp+14h] [ebp-44h] BYREF
  int v16; // [esp+18h] [ebp-40h] BYREF
  const WCHAR *v17; // [esp+1Ch] [ebp-3Ch] BYREF
  const char *v18; // [esp+20h] [ebp-38h] BYREF
  int v19; // [esp+24h] [ebp-34h] BYREF
  const char *v20; // [esp+28h] [ebp-30h] BYREF
  int v21; // [esp+2Ch] [ebp-2Ch] BYREF
  const WCHAR *v22; // [esp+30h] [ebp-28h] BYREF
  int v23; // [esp+34h] [ebp-24h] BYREF
  const char *v24; // [esp+38h] [ebp-20h] BYREF
  int v25; // [esp+3Ch] [ebp-1Ch] BYREF
  int v26; // [esp+40h] [ebp-18h] BYREF
  int v27; // [esp+44h] [ebp-14h] BYREF
  int v28; // [esp+48h] [ebp-10h] BYREF
  int v29; // [esp+4Ch] [ebp-Ch] BYREF
  _DWORD v30[2]; // [esp+50h] [ebp-8h] BYREF

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v6 = wil::details::static_lazy<LauncherTelemetryLogging>::get(_lambda_84431179398caa0fad050c3257fa0ef7_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v7 = *(_QWORD **)(v6 + 4);
    if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x400000000000LL) )
    {
      v13 = a2;
      v14 = (const WCHAR *)v5[16];
      v15 = (const char *)v5[15];
      v16 = v5[14];
      v17 = (const WCHAR *)v5[13];
      v18 = (const char *)v5[12];
      v19 = v5[11];
      v20 = (const char *)v5[10];
      v21 = v5[4];
      v22 = (const WCHAR *)v5[3];
      v23 = *v5;
      v24 = (const char *)v5[17];
      v25 = v5[8];
      v26 = v5[7];
      v27 = v5[1];
      v28 = (int)v30;
      v30[1] = 0;
      v30[0] = 0x1000000;
      v29 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v8,
        (unsigned __int8 *)dword_1005C05C,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v8,
        &v29,
        &v28,
        (int)&v27,
        (const char **)&v26,
        (int)&v25,
        &v24,
        (int)&v23,
        &v22,
        (const WCHAR *)&v21,
        &v20,
        (const WCHAR *)&v19,
        &v18,
        &v17,
        (const WCHAR *)&v16,
        &v15,
        &v14,
        (const WCHAR *)&v13);
    }
  }
  else
  {
    v9 = *(_QWORD **)(v6 + 4);
    if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)this + 6);
      v26 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v12 = *(_DWORD *)(v11 + 60);
      v28 = CurrentThreadId;
      v29 = a2;
      v27 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v9,
        (unsigned __int8 *)dword_1005BF08,
        (LPCGUID)(v11 + 8),
        0,
        &v26,
        (int)&v27,
        (int)&v28,
        (int)&v29);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteShutdownCommand *)((char *)this + 4));
}
