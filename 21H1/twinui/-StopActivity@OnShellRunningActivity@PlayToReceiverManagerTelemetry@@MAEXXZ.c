/*
 * XREFs of ?StopActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@MAEXXZ @ 0x1033E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x100EDBD9 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLoggi.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019D28F (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1019D28F.c)
 */

void __thiscall PlayToReceiverManagerTelemetry::OnShellRunningActivity::StopActivity(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this)
{
  int *v2; // edi
  int v3; // eax
  int *v4; // edi
  _DWORD *v5; // eax
  _DWORD *v6; // ecx
  _DWORD *v7; // edi
  DWORD CurrentThreadId; // eax
  int v9; // edx
  int v10; // ecx
  const char *v11; // [esp+Ch] [ebp-54h] BYREF
  int v12; // [esp+10h] [ebp-50h] BYREF
  int v13; // [esp+14h] [ebp-4Ch] BYREF
  const WCHAR *v14; // [esp+18h] [ebp-48h] BYREF
  const char *v15; // [esp+1Ch] [ebp-44h] BYREF
  int v16; // [esp+20h] [ebp-40h] BYREF
  const WCHAR *v17; // [esp+24h] [ebp-3Ch] BYREF
  const char *v18; // [esp+28h] [ebp-38h] BYREF
  int v19; // [esp+2Ch] [ebp-34h] BYREF
  const char *v20; // [esp+30h] [ebp-30h] BYREF
  int v21; // [esp+34h] [ebp-2Ch] BYREF
  const WCHAR *v22; // [esp+38h] [ebp-28h] BYREF
  int v23; // [esp+3Ch] [ebp-24h] BYREF
  const char *v24; // [esp+40h] [ebp-20h] BYREF
  int v25; // [esp+44h] [ebp-1Ch] BYREF
  const char *v26; // [esp+48h] [ebp-18h] BYREF
  int v27; // [esp+4Ch] [ebp-14h] BYREF
  int v28; // [esp+50h] [ebp-10h] BYREF
  int v29; // [esp+54h] [ebp-Ch] BYREF
  _DWORD v30[2]; // [esp+58h] [ebp-8h] BYREF

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 < 0 && v3 == v2[17] )
    v4 = v2 + 16;
  else
    v4 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v5 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_);
  if ( v4 )
  {
    v6 = (_DWORD *)v5[1];
    if ( *v6 > 5u )
    {
      v11 = (const char *)v4[6];
      v12 = v4[9];
      v13 = v4[2];
      v14 = (const WCHAR *)v4[16];
      v15 = (const char *)v4[15];
      v16 = v4[14];
      v17 = (const WCHAR *)v4[13];
      v18 = (const char *)v4[12];
      v19 = v4[11];
      v20 = (const char *)v4[10];
      v21 = v4[4];
      v22 = (const WCHAR *)v4[3];
      v23 = *v4;
      v24 = (const char *)v4[17];
      v25 = v4[8];
      v26 = (const char *)v4[7];
      v27 = v4[1];
      v28 = (int)v30;
      v30[1] = 0;
      v30[0] = 0x1000000;
      v29 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (int)v6,
        (unsigned __int8 *)byte_1006A99D,
        (const GUID *)(*((_DWORD *)this + 6) + 8),
        (int)v6,
        &v29,
        &v28,
        (int)&v27,
        &v26,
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
        (const WCHAR *)&v13,
        (const WCHAR *)&v12,
        &v11);
    }
  }
  else
  {
    v7 = (_DWORD *)v5[1];
    if ( *v7 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v9 = *((_DWORD *)this + 6);
      v27 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v10 = *(_DWORD *)(v9 + 60);
      v29 = CurrentThreadId;
      v28 = v10;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v7,
        (unsigned __int8 *)&word_1006AAEE,
        (LPCGUID)(v9 + 8),
        0,
        &v27,
        (int)&v28,
        (int)&v29);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)((char *)this + 4));
}
