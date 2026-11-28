/*
 * XREFs of ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QAEX_N@Z @ 0x100EC7F2
 * Callers:
 *     ??0CPlayToReceiverManager@@QAE@XZ @ 0x101161BC (--0CPlayToReceiverManager@@QAE@XZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x100EDBD9 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLoggi.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@@Z @ 0x1010B3FF (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456ABU?$_tlgWrapperByVal@$00@@@Z @ 0x102DC72F (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DC72F.c)
 */

void __thiscall PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity::Stop(
        PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *this,
        bool a2)
{
  int *v3; // esi
  int v4; // eax
  int *v5; // esi
  int v6; // eax
  _QWORD *v7; // ebx
  _QWORD *v8; // ecx
  int v9; // ecx
  DWORD CurrentThreadId; // eax
  int v11; // esi
  int v12; // edx
  _BYTE v13[5]; // [esp+Fh] [ebp-49h] BYREF
  int v14; // [esp+14h] [ebp-44h] BYREF
  int v15; // [esp+18h] [ebp-40h] BYREF
  int v16; // [esp+1Ch] [ebp-3Ch] BYREF
  int v17; // [esp+20h] [ebp-38h] BYREF
  int v18; // [esp+24h] [ebp-34h] BYREF
  int v19; // [esp+28h] [ebp-30h] BYREF
  int v20; // [esp+2Ch] [ebp-2Ch] BYREF
  int v21; // [esp+30h] [ebp-28h] BYREF
  int v22; // [esp+34h] [ebp-24h] BYREF
  int v23; // [esp+38h] [ebp-20h] BYREF
  int v24; // [esp+3Ch] [ebp-1Ch] BYREF
  int v25; // [esp+40h] [ebp-18h] BYREF
  int v26; // [esp+44h] [ebp-14h] BYREF
  int v27; // [esp+48h] [ebp-10h] BYREF
  int v28; // [esp+4Ch] [ebp-Ch] BYREF
  _DWORD v29[2]; // [esp+50h] [ebp-8h] BYREF

  v3 = (int *)*((_DWORD *)this + 6);
  v4 = v3[15];
  if ( v4 < 0 && v4 == v3[17] )
    v5 = v3 + 16;
  else
    v5 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v6 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v8 = *(_QWORD **)(v6 + 4);
    if ( *(_DWORD *)v8 > 5u && _tlgKeywordOn(v8, 0x200000000000LL) )
    {
      v13[0] = a2;
      *(_DWORD *)&v13[1] = v5[16];
      v14 = v5[15];
      v15 = v5[14];
      v16 = v5[13];
      v17 = v5[12];
      v18 = v5[11];
      v19 = v5[10];
      v20 = v5[4];
      v21 = v5[3];
      v22 = *v5;
      v23 = v5[17];
      v24 = v5[8];
      v25 = v5[7];
      v26 = v5[1];
      v27 = (int)v29;
      v29[1] = 0;
      v29[0] = 0x1000000;
      v28 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        *((_DWORD *)this + 6) + 8,
        v9,
        &v28,
        &v27,
        &v26,
        &v25,
        &v24,
        &v23,
        &v22,
        &v21,
        &v20,
        &v19,
        &v18,
        &v17,
        &v16,
        &v15,
        &v14,
        &v13[1],
        v13);
    }
  }
  else
  {
    v7 = *(_QWORD **)(v6 + 4);
    if ( *(_DWORD *)v7 > 5u && _tlgKeywordOn(v7, 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_DWORD *)this + 6);
      v26 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      v12 = *(_DWORD *)(v11 + 60);
      v28 = CurrentThreadId;
      v13[0] = a2;
      v27 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (int)v7,
        (int)&byte_1006ACE7,
        (LPCGUID)(v11 + 8),
        0,
        (int)&v26,
        (int)&v27,
        (int)&v28,
        (int)v13);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PlayToReceiverManagerTelemetry::SubscribeToShellReadyWnfActivity *)((char *)this + 4));
}
