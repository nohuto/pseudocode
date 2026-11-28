/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x1010A160
 * Callers:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x10109B9F (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x1010A095 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     ?StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MAEXXZ @ 0x1010A2E0 (-StopActivity@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@MAEXXZ.c)
 *     ?StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MAEXXZ @ 0x1010A370 (-StopActivity@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@MAEXXZ.c)
 *     ?StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MAEXXZ @ 0x1010A400 (-StopActivity@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@MAEXXZ.c)
 *     ?StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MAEXXZ @ 0x1010A490 (-StopActivity@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@MAEXXZ.c)
 *     ?Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ @ 0x10140391 (-Instance@InputDialTelemetry@InputDial@@KGPAV12@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapSz@D@@454ABU?$_tlgWrapSz@G@@45456456@Z @ 0x1019AD38 (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapSz@D@@ABU?$_tlgWrapSz@G@@@Z @ 0x1019D60F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@.c)
 */

void __thiscall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity *this,
        int a2)
{
  void (__thiscall *v3)(InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *__hidden); // edi
  int *v4; // edi
  int v5; // eax
  int *v6; // edi
  struct InputDial::InputDialTelemetry *v7; // eax
  _QWORD *v8; // edi
  _QWORD *v9; // ecx
  int v10; // ecx
  DWORD CurrentThreadId; // eax
  int v12; // edx
  int v13; // ecx
  int v14; // [esp+Ch] [ebp-44h] BYREF
  int v15; // [esp+10h] [ebp-40h] BYREF
  int v16; // [esp+14h] [ebp-3Ch] BYREF
  int v17; // [esp+18h] [ebp-38h] BYREF
  int v18; // [esp+1Ch] [ebp-34h] BYREF
  int v19; // [esp+20h] [ebp-30h] BYREF
  int v20; // [esp+24h] [ebp-2Ch] BYREF
  int v21; // [esp+28h] [ebp-28h] BYREF
  int v22; // [esp+2Ch] [ebp-24h] BYREF
  int v23; // [esp+30h] [ebp-20h] BYREF
  int v24; // [esp+34h] [ebp-1Ch] BYREF
  int v25; // [esp+38h] [ebp-18h] BYREF
  int v26; // [esp+3Ch] [ebp-14h] BYREF
  int v27; // [esp+40h] [ebp-10h] BYREF
  int v28; // [esp+44h] [ebp-Ch] BYREF
  int v29; // [esp+48h] [ebp-8h] BYREF
  int v30; // [esp+4Ch] [ebp-4h]

  if ( a2 < 0 )
  {
    v4 = (int *)*((_DWORD *)this + 6);
    v5 = v4[15];
    if ( v5 < 0 && v5 == v4[17] )
      v6 = v4 + 16;
    else
      v6 = 0;
    v7 = InputDial::InputDialTelemetry::Instance();
    if ( v6 )
    {
      v9 = (_QWORD *)*((_DWORD *)v7 + 1);
      if ( *(_DWORD *)v9 > 2u && _tlgKeywordOn(v9, 0x200000000000LL) )
      {
        v14 = v6[16];
        v15 = v6[15];
        v16 = v6[14];
        v17 = v6[13];
        v18 = v6[12];
        v19 = v6[11];
        v20 = v6[10];
        v21 = v6[4];
        v22 = v6[3];
        v23 = *v6;
        v24 = v6[17];
        v25 = v6[8];
        v26 = v6[7];
        v27 = v6[1];
        v28 = (int)&v29;
        v30 = 0;
        v29 = 0x1000000;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          *((_DWORD *)this + 6) + 8,
          v10,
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
          &v14);
      }
    }
    else
    {
      v8 = (_QWORD *)*((_DWORD *)v7 + 1);
      if ( *(_DWORD *)v8 > 2u && _tlgKeywordOn(v8, 0x200000000000LL) )
      {
        CurrentThreadId = GetCurrentThreadId();
        v12 = *((_DWORD *)this + 6);
        v30 = 0;
        v29 = 0x1000000;
        v28 = *(_DWORD *)(v12 + 48);
        v13 = *(_DWORD *)(v12 + 44);
        v26 = CurrentThreadId;
        v24 = (int)&v29;
        v27 = v13;
        v25 = a2;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          (int)v8,
          (int)&word_1005A132,
          v12 + 8,
          v13,
          (int)&v24,
          (int)&v25,
          (int)&v26,
          (int)&v27,
          (int)&v28);
      }
    }
  }
  v3 = *(void (__thiscall **)(InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *__hidden))(*(_DWORD *)this + 4);
  if ( v3 == InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StopActivity )
  {
    InputDial::InputDialTelemetry::InitializeMessageServiceEventsSourceActivity::StopActivity(this);
  }
  else if ( v3 == InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StopActivity )
  {
    InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::StopActivity(this);
  }
  else if ( v3 == InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StopActivity )
  {
    InputDial::InputDialTelemetry::InitializeDisplayChangeNotificationActivity::StopActivity(this);
  }
  else if ( v3 == InputDial::InputDialTelemetry::StartDeviceListenerActivity::StopActivity )
  {
    InputDial::InputDialTelemetry::StartDeviceListenerActivity::StopActivity(this);
  }
  else
  {
    v3(this);
  }
}
