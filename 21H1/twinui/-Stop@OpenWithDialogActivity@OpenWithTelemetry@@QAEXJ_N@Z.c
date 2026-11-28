/*
 * XREFs of ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QAEXJ_N@Z @ 0x10287836
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ @ 0x102885E9 (-_CreateAndShow@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019D022 (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1019D022.c)
 *     ?SetStopResult@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXJPAJ@Z @ 0x10287512 (-SetStopResult@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z @ 0x1028BA16 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __thiscall OpenWithTelemetry::OpenWithDialogActivity::Stop(
        OpenWithTelemetry::OpenWithDialogActivity *this,
        int a2,
        bool a3)
{
  int v3; // eax
  int *v5; // edi
  int v6; // eax
  int *v7; // edi
  int v8; // eax
  _QWORD *v9; // ecx
  int v10; // ecx
  _QWORD *v11; // edi
  DWORD CurrentThreadId; // eax
  int v13; // edx
  int v14; // ecx
  const WCHAR *v15; // [esp+10h] [ebp-48h] BYREF
  const char *v16; // [esp+14h] [ebp-44h] BYREF
  int v17; // [esp+18h] [ebp-40h] BYREF
  const WCHAR *v18; // [esp+1Ch] [ebp-3Ch] BYREF
  const char *v19; // [esp+20h] [ebp-38h] BYREF
  int v20; // [esp+24h] [ebp-34h] BYREF
  const char *v21; // [esp+28h] [ebp-30h] BYREF
  int v22; // [esp+2Ch] [ebp-2Ch] BYREF
  const WCHAR *v23; // [esp+30h] [ebp-28h] BYREF
  int v24; // [esp+34h] [ebp-24h] BYREF
  const char *v25; // [esp+38h] [ebp-20h] BYREF
  int v26; // [esp+3Ch] [ebp-1Ch] BYREF
  const char *v27; // [esp+40h] [ebp-18h] BYREF
  int v28; // [esp+44h] [ebp-14h] BYREF
  int v29; // [esp+48h] [ebp-10h] BYREF
  int v30; // [esp+4Ch] [ebp-Ch] BYREF
  _DWORD v31[2]; // [esp+50h] [ebp-8h] BYREF

  v3 = a2;
  if ( a3 && a2 == -2147023673 )
    v3 = 0;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    this,
    v3,
    (int)this);
  v5 = (int *)*((_DWORD *)this + 6);
  v6 = v5[15];
  if ( v6 < 0 && v6 == v5[17] )
    v7 = v5 + 16;
  else
    v7 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v8 = wil::details::static_lazy<OpenWithLogging>::get(_lambda_f42e7cbea3eccd68eea151af7fafa019_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    v9 = *(_QWORD **)(v8 + 4);
    if ( *(_DWORD *)v9 > 5u && _tlgKeywordOn(v9, 0x400000000000LL) )
    {
      v15 = (const WCHAR *)v7[16];
      v16 = (const char *)v7[15];
      v17 = v7[14];
      v18 = (const WCHAR *)v7[13];
      v19 = (const char *)v7[12];
      v20 = v7[11];
      v21 = (const char *)v7[10];
      v22 = v7[4];
      v23 = (const WCHAR *)v7[3];
      v24 = *v7;
      v25 = (const char *)v7[17];
      v26 = v7[8];
      v27 = (const char *)v7[7];
      v28 = v7[1];
      v29 = (int)v31;
      v31[0] = 0x1000000;
      v31[1] = 0;
      v30 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v10,
        (unsigned __int8 *)byte_1005894D,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        v10,
        &v30,
        &v29,
        (int)&v28,
        &v27,
        (int)&v26,
        &v25,
        (int)&v24,
        &v23,
        (const WCHAR *)&v22,
        &v21,
        (const WCHAR *)&v20,
        &v19,
        &v18,
        (const WCHAR *)&v17,
        &v16,
        &v15);
    }
  }
  else
  {
    v11 = *(_QWORD **)(v8 + 4);
    if ( *(_DWORD *)v11 > 5u && _tlgKeywordOn(v11, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_DWORD *)this + 6);
      v28 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v14 = *(_DWORD *)(v13 + 60);
      v30 = CurrentThreadId;
      v29 = v14;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v11,
        (unsigned __int8 *)byte_1005879D,
        (LPCGUID)(v13 + 8),
        0,
        &v28,
        (int)&v29,
        (int)&v30);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::OpenWithDialogActivity *)((char *)this + 4));
}
