/*
 * XREFs of ?StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MAEXXZ @ 0x1010A370
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x1010A160 (-ReportStopActivity@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTa.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100A88BE (-zInternalStop@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4@Z @ 0x1010B389 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6GJPBU_tlg.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@3ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456445@Z @ 0x1019D28F (--$Write@U-$_tlgWrapperByRef@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3_ea_1019D28F.c)
 */

void __thiscall InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StopActivity(
        InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *this)
{
  int *v2; // edi
  int v3; // eax
  int *v4; // edi
  struct InputDial::InputDialTelemetry *v5; // eax
  _DWORD *v6; // edi
  DWORD CurrentThreadId; // eax
  int v8; // edx
  int v9; // ecx
  _DWORD *v10; // ecx
  _DWORD v11[3]; // [esp+8h] [ebp-58h] BYREF
  int v12; // [esp+14h] [ebp-4Ch] BYREF
  int v13; // [esp+18h] [ebp-48h] BYREF
  int v14; // [esp+1Ch] [ebp-44h] BYREF
  int v15; // [esp+20h] [ebp-40h] BYREF
  int v16; // [esp+24h] [ebp-3Ch] BYREF
  int v17; // [esp+28h] [ebp-38h] BYREF
  int v18; // [esp+2Ch] [ebp-34h] BYREF
  int v19; // [esp+30h] [ebp-30h] BYREF
  int v20; // [esp+34h] [ebp-2Ch] BYREF
  int v21; // [esp+38h] [ebp-28h] BYREF
  int v22; // [esp+3Ch] [ebp-24h] BYREF
  int v23; // [esp+40h] [ebp-20h] BYREF
  int v24; // [esp+44h] [ebp-1Ch] BYREF
  int v25; // [esp+48h] [ebp-18h] BYREF
  int v26; // [esp+4Ch] [ebp-14h] BYREF
  int v27; // [esp+50h] [ebp-10h] BYREF
  int v28; // [esp+54h] [ebp-Ch] BYREF
  int v29; // [esp+58h] [ebp-8h] BYREF
  int v30; // [esp+5Ch] [ebp-4h] BYREF

  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2[15];
  if ( v3 < 0 && v3 == v2[17] )
    v4 = v2 + 16;
  else
    v4 = 0;
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((_DWORD **)this);
  v5 = InputDial::InputDialTelemetry::Instance();
  if ( v4 )
  {
    v10 = (_DWORD *)*((_DWORD *)v5 + 1);
    if ( *v10 > 5u )
    {
      v30 = v4[6];
      v29 = v4[9];
      v28 = v4[2];
      v27 = v4[16];
      v26 = v4[15];
      v25 = v4[14];
      v24 = v4[13];
      v23 = v4[12];
      v22 = v4[11];
      v21 = v4[10];
      v20 = v4[4];
      v19 = v4[3];
      v18 = *v4;
      v17 = v4[17];
      v16 = v4[8];
      v15 = v4[7];
      v14 = v4[1];
      v13 = (int)v11;
      v11[1] = 0;
      v11[0] = 0x1000000;
      v12 = (int)&`InputDial::InputDialTelemetry::ProcessItemClickDownEventActivity::StopActivity'::`19'::_tlgActivityPrivacyTag;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        *((_DWORD *)this + 6) + 8,
        v10,
        &v12,
        &v13,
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
        &v30);
    }
  }
  else
  {
    v6 = (_DWORD *)*((_DWORD *)v5 + 1);
    if ( *v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_DWORD *)this + 6);
      v14 = (int)`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
      v9 = *(_DWORD *)(v8 + 60);
      v12 = CurrentThreadId;
      v13 = v9;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (int)v6,
        (int)&word_1005965A,
        (LPCGUID)(v8 + 8),
        0,
        (int)&v14,
        (int)&v13,
        (int)&v12);
    }
  }
  if ( *((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity *)((char *)this + 4));
}
