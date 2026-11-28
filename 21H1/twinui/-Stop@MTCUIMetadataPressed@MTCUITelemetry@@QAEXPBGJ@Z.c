/*
 * XREFs of ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QAEXPBGJ@Z @ 0x103C90A0
 * Callers:
 *     _lambda_9ea7363d7e09daaff2b56c62e4464096_::operator() @ 0x103C7DA9 (_lambda_9ea7363d7e09daaff2b56c62e4464096_--operator().c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ @ 0x103C95EE (-SwitchToCurrentMediaApp@CTransportControlsManager@@QAEJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z @ 0x103C2ADC (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QAEPAVMTCUILogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@4545645664@Z @ 0x103C7545 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_103C7545.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@G@@4@Z @ 0x103C77EC (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@G@@U2@@-$_tlgWriteTe.c)
 */

void __thiscall MTCUITelemetry::MTCUIMetadataPressed::Stop(
        MTCUITelemetry::MTCUIMetadataPressed *this,
        const unsigned __int16 *a2,
        int a3)
{
  int *v4; // esi
  int v5; // eax
  int *v6; // esi
  _DWORD *v7; // eax
  _QWORD *v8; // ecx
  int v9; // ecx
  _QWORD *v10; // ebx
  DWORD CurrentThreadId; // eax
  int v12; // esi
  int v13; // edx
  int v14; // [esp+10h] [ebp-50h] BYREF
  const WCHAR *v15; // [esp+14h] [ebp-4Ch] BYREF
  const WCHAR *v16; // [esp+18h] [ebp-48h] BYREF
  const char *v17; // [esp+1Ch] [ebp-44h] BYREF
  int v18; // [esp+20h] [ebp-40h] BYREF
  const WCHAR *v19; // [esp+24h] [ebp-3Ch] BYREF
  const char *v20; // [esp+28h] [ebp-38h] BYREF
  int v21; // [esp+2Ch] [ebp-34h] BYREF
  const char *v22; // [esp+30h] [ebp-30h] BYREF
  int v23; // [esp+34h] [ebp-2Ch] BYREF
  const WCHAR *v24; // [esp+38h] [ebp-28h] BYREF
  int v25; // [esp+3Ch] [ebp-24h] BYREF
  const char *v26; // [esp+40h] [ebp-20h] BYREF
  int v27; // [esp+44h] [ebp-1Ch] BYREF
  int v28; // [esp+48h] [ebp-18h] BYREF
  int v29; // [esp+4Ch] [ebp-14h] BYREF
  int v30; // [esp+50h] [ebp-10h] BYREF
  int v31; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v32[2]; // [esp+58h] [ebp-8h] BYREF

  v4 = (int *)*((_DWORD *)this + 6);
  v5 = v4[15];
  if ( v5 < 0 && v5 == v4[17] )
    v6 = v4 + 16;
  else
    v6 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v7 = wil::details::static_lazy<MTCUILogging>::get(_lambda_7335f4f6a6dc289bd7df1855ea5aa9f5_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    v8 = (_QWORD *)v7[1];
    if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x400000000000LL) )
    {
      v14 = a3;
      v15 = (const WCHAR *)a2;
      v16 = (const WCHAR *)v6[16];
      v17 = (const char *)v6[15];
      v18 = v6[14];
      v19 = (const WCHAR *)v6[13];
      v20 = (const char *)v6[12];
      v21 = v6[11];
      v22 = (const char *)v6[10];
      v23 = v6[4];
      v24 = (const WCHAR *)v6[3];
      v25 = *v6;
      v26 = (const char *)v6[17];
      v27 = v6[8];
      v28 = v6[7];
      v29 = v6[1];
      v30 = (int)v32;
      v32[1] = 0;
      v32[0] = 0x1000000;
      v31 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v9,
        (unsigned __int8 *)byte_1007266D,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v9,
        &v31,
        &v30,
        (int)&v29,
        (const char **)&v28,
        (int)&v27,
        &v26,
        (int)&v25,
        &v24,
        (const WCHAR *)&v23,
        &v22,
        (const WCHAR *)&v21,
        &v20,
        &v19,
        (const WCHAR *)&v18,
        &v17,
        &v16,
        &v15,
        (const WCHAR *)&v14);
    }
  }
  else
  {
    v10 = (_QWORD *)v7[1];
    if ( *(_DWORD *)v10 > 5u && _tlgKeywordOn(v10, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_DWORD *)this + 6);
      v27 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v13 = *(_DWORD *)(v12 + 60);
      v29 = CurrentThreadId;
      v31 = a3;
      v30 = (int)a2;
      v28 = v13;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (int)v10,
        (unsigned __int8 *)&word_100727B6,
        (LPCGUID)(v12 + 8),
        (int)a2,
        &v27,
        (int)&v28,
        (int)&v29,
        (const WCHAR **)&v30,
        (const WCHAR *)&v31);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((MTCUITelemetry::MTCUIMetadataPressed *)((char *)this + 4));
}
