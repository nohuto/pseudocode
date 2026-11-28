/*
 * XREFs of ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QAEXIPAUHMONITOR__@@ABUtagRECT@@_N@Z @ 0x101034F3
 * Callers:
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z @ 0x101003B0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x100CD4C5 (-zInternalStart@-$ActivityBase@VMonitorManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444444ABU?$_tlgWrapperByVal@$00@@@Z @ 0x101035BC (--$Write@U-$_tlgWrapperByRef@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U-$_tlgWrapperByVal.c)
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QBEPBU_GUID@@XZ @ 0x1012B033 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Instance@MonitorManagerLogging@@KGPAV1@XZ @ 0x1014414E (-Instance@MonitorManagerLogging@@KGPAV1@XZ.c)
 */

void __thiscall MonitorManagerTelemetry::CreatePerMonitorComponents::StartActivity(
        MonitorManagerTelemetry::CreatePerMonitorComponents *this,
        unsigned int a2,
        HMONITOR a3,
        const struct tagRECT *a4,
        bool a5)
{
  _DWORD *v6; // ebx
  DWORD CurrentThreadId; // eax
  const GUID *v8; // eax
  _BYTE v9[5]; // [esp+Fh] [ebp-21h] BYREF
  int top; // [esp+14h] [ebp-1Ch] BYREF
  int v11; // [esp+18h] [ebp-18h] BYREF
  int left; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+20h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-Ch] BYREF
  int v15; // [esp+28h] [ebp-8h] BYREF
  int v16; // [esp+2Ch] [ebp-4h] BYREF

  wil::ActivityBase<MonitorManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = (_DWORD *)*((_DWORD *)MonitorManagerLogging::Instance() + 1);
  if ( *v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v13 = (int)a3;
    v14 = a2;
    v9[0] = a5;
    *(_DWORD *)&v9[1] = a4->bottom;
    top = a4->top;
    v11 = top;
    left = a4->left;
    v15 = CurrentThreadId;
    v16 = (int)`CSnapComponentTelemetry::EnumSnappedWindows::StartActivity'::`4'::_tlgActivityPrivacyTag;
    v8 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (int)v6,
      (int)byte_1005D72D,
      (LPCGUID)(*((_DWORD *)this + 6) + 8),
      v8,
      (int)&v16,
      (int)&v15,
      (int)&v14,
      (int)&v13,
      (int)&left,
      (int)&v11,
      (int)&top,
      (int)&v9[1],
      (int)v9);
  }
  if ( !*((_DWORD *)this + 4) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((MonitorManagerTelemetry::CreatePerMonitorComponents *)((char *)this + 4));
}
