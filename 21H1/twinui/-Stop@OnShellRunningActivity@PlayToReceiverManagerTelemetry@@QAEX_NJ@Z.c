/*
 * XREFs of ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QAEX_NJ@Z @ 0x100ED9CA
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AAEJXZ @ 0x100ED80C (-_OnShellRunning@CPlayToReceiverManager@@AAEJXZ.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1009CACA (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLogging@@P6AXXZ@Z @ 0x100EDBD9 (-get@-$static_lazy@VPlayToReceiverManagerLogging@@@details@wil@@QAEPAVPlayToReceiverManagerLoggi.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@4@Z @ 0x100EDC49 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U2@@-$_tl.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445ABU?$_tlgWrapperByVal@$00@@4@Z @ 0x102DBDFF (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_102DBDFF.c)
 */

void __thiscall PlayToReceiverManagerTelemetry::OnShellRunningActivity::Stop(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this,
        bool a2,
        int a3)
{
  int *v4; // esi
  int v5; // eax
  int *v6; // esi
  int v7; // eax
  _DWORD *v8; // ebx
  DWORD CurrentThreadId; // eax
  int v10; // esi
  int v11; // ecx
  int v12; // edx
  _DWORD *v13; // ecx
  _BYTE v14[5]; // [esp+Fh] [ebp-59h] BYREF
  int v15; // [esp+14h] [ebp-54h] BYREF
  int v16; // [esp+18h] [ebp-50h] BYREF
  int v17; // [esp+1Ch] [ebp-4Ch] BYREF
  int v18; // [esp+20h] [ebp-48h] BYREF
  int v19; // [esp+24h] [ebp-44h] BYREF
  int v20; // [esp+28h] [ebp-40h] BYREF
  int v21; // [esp+2Ch] [ebp-3Ch] BYREF
  int v22; // [esp+30h] [ebp-38h] BYREF
  int v23; // [esp+34h] [ebp-34h] BYREF
  int v24; // [esp+38h] [ebp-30h] BYREF
  int v25; // [esp+3Ch] [ebp-2Ch] BYREF
  int v26; // [esp+40h] [ebp-28h] BYREF
  int v27; // [esp+44h] [ebp-24h] BYREF
  int v28; // [esp+48h] [ebp-20h] BYREF
  int v29; // [esp+4Ch] [ebp-1Ch] BYREF
  int v30; // [esp+50h] [ebp-18h] BYREF
  int v31; // [esp+54h] [ebp-14h] BYREF
  int v32; // [esp+58h] [ebp-10h] BYREF
  int v33; // [esp+5Ch] [ebp-Ch] BYREF
  _DWORD v34[2]; // [esp+60h] [ebp-8h] BYREF

  v4 = (int *)*((_DWORD *)this + 6);
  v5 = v4[15];
  if ( v5 < 0 && v5 == v4[17] )
    v6 = v4 + 16;
  else
    v6 = 0;
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v7 = wil::details::static_lazy<PlayToReceiverManagerLogging>::get(_lambda_08f82d54ce8814af600c71845606720a_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    v13 = *(_DWORD **)(v7 + 4);
    if ( *v13 > 5u )
    {
      *(_DWORD *)&v14[1] = a3;
      v14[0] = a2;
      v15 = v6[6];
      v16 = v6[9];
      v17 = v6[2];
      v18 = v6[16];
      v19 = v6[15];
      v20 = v6[14];
      v21 = v6[13];
      v22 = v6[12];
      v23 = v6[11];
      v24 = v6[10];
      v25 = v6[4];
      v26 = v6[3];
      v27 = *v6;
      v28 = v6[17];
      v29 = v6[8];
      v30 = v6[7];
      v31 = v6[1];
      v32 = (int)v34;
      v34[1] = 0;
      v34[0] = 0x1000000;
      v33 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        *((_DWORD *)this + 6) + 8,
        v13,
        &v33,
        &v32,
        &v31,
        &v30,
        &v29,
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
        v14,
        &v14[1]);
    }
  }
  else
  {
    v8 = *(_DWORD **)(v7 + 4);
    if ( *v8 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v10 = *((_DWORD *)this + 6);
      v11 = a3;
      v30 = (int)`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v12 = *(_DWORD *)(v10 + 60);
      v32 = CurrentThreadId;
      v33 = a3;
      LOBYTE(v11) = a2;
      v14[0] = a2;
      v31 = v12;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (int)v8,
        (int)dword_1006A928,
        (LPCGUID)(v10 + 8),
        v11,
        (int)&v30,
        (int)&v31,
        (int)&v32,
        (int)v14,
        (int)&v33);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)((char *)this + 4));
}
