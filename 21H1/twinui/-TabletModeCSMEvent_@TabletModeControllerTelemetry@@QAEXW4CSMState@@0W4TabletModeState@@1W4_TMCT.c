/*
 * XREFs of ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QAEXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x10150A72
 * Callers:
 *     ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6 (--$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLM.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByRef@$0BA@@@444444444@Z @ 0x1009AD4F (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U.c)
 *     ?Instance@WindowManagementLogging@@KGPAV1@XZ @ 0x100ADCD4 (-Instance@WindowManagementLogging@@KGPAV1@XZ.c)
 *     __tlgKeywordOn@12 @ 0x100CDEE0 (__tlgKeywordOn@12.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

char __stdcall TabletModeControllerTelemetry::TabletModeCSMEvent_(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  DWORD Time; // esi
  int v8; // edi
  int v9; // ebx
  struct WindowManagementLogging *v10; // eax
  _QWORD *v11; // ecx
  int v12; // ecx
  _DWORD v14[2]; // [esp+Ch] [ebp-38h] BYREF
  int v15; // [esp+14h] [ebp-30h] BYREF
  int v16; // [esp+18h] [ebp-2Ch] BYREF
  int v17; // [esp+1Ch] [ebp-28h] BYREF
  int v18; // [esp+20h] [ebp-24h] BYREF
  int v19; // [esp+24h] [ebp-20h] BYREF
  int v20; // [esp+28h] [ebp-1Ch] BYREF
  int v21; // [esp+2Ch] [ebp-18h] BYREF
  int v22; // [esp+30h] [ebp-14h] BYREF
  int v23; // [esp+34h] [ebp-10h] BYREF
  int v24; // [esp+38h] [ebp-Ch] BYREF
  int v25; // [esp+3Ch] [ebp-8h] BYREF
  int v26; // [esp+40h] [ebp-4h] BYREF

  if ( `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount == 1 )
  {
    GetSystemTime(&`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime);
    `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime = timeGetTime();
  }
  if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QAEXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QAEXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA);
    if ( __TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QAEXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA == -1 )
    {
      `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = timeGetTime();
      _Init_thread_footer(&__TSS0__1__TabletModeCSMEvent__TabletModeControllerTelemetry__QAEXW4CSMState__0W4TabletModeState__1W4_TMCTRIGGER__W4SHELLMODE_TRIGGER_CONFIG__H_Z_4HA);
    }
  }
  Time = timeGetTime();
  v8 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime;
  v9 = Time - `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartTime;
  v10 = WindowManagementLogging::Instance();
  v11 = (_QWORD *)*((_DWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v10) = _tlgKeywordOn(v11, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v26 = a7;
      v25 = a6;
      v24 = a5;
      v23 = a3;
      v22 = a4;
      v21 = a1;
      v20 = a2;
      v16 = `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
      v15 = (int)v14;
      v14[1] = 0;
      v14[0] = 0x2000000;
      v19 = v8;
      v18 = v9;
      v17 = (int)&`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EpochStartSystemTime;
      LOBYTE(v10) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                      v12,
                      (int)dword_10071778,
                      v12,
                      v12,
                      &v15,
                      (int)&v16,
                      &v17,
                      (int)&v18,
                      (int)&v19,
                      (int)&v20,
                      (int)&v21,
                      (int)&v22,
                      (int)&v23,
                      (int)&v24,
                      (int)&v25,
                      (int)&v26);
    }
  }
  ++`TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::EventCount;
  `TabletModeControllerTelemetry::TabletModeCSMEvent_'::`2'::LastEventTime = Time;
  return (char)v10;
}
