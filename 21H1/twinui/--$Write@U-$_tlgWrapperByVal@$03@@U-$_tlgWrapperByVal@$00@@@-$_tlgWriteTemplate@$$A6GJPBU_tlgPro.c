/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@ABU?$_tlgWrapperByVal@$00@@@Z @ 0x102DCF12
 * Callers:
 *     ??$MovedAboveLock@HAA_N@NotesManagerTelemetry@@SGX$$QAHAA_N@Z @ 0x102DA51E (--$MovedAboveLock@HAA_N@NotesManagerTelemetry@@SGX$$QAHAA_N@Z.c)
 *     ??$MovedBelowLock@HAA_N@NotesManagerTelemetry@@SGX$$QAHAA_N@Z @ 0x102DA574 (--$MovedBelowLock@HAA_N@NotesManagerTelemetry@@SGX$$QAHAA_N@Z.c)
 *     ??$MonitorCouldNotRegister@AAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QAEXAAK$$QA_N@Z @ 0x10345BBF (--$MonitorCouldNotRegister@AAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QAEXAAK$.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int a5,
        int a6)
{
  _BYTE v7[32]; // [esp+8h] [ebp-44h] BYREF
  int v8; // [esp+28h] [ebp-24h]
  int v9; // [esp+2Ch] [ebp-20h]
  int v10; // [esp+30h] [ebp-1Ch]
  int v11; // [esp+34h] [ebp-18h]
  int v12; // [esp+38h] [ebp-14h]
  int v13; // [esp+3Ch] [ebp-10h]
  int v14; // [esp+40h] [ebp-Ch]
  int v15; // [esp+44h] [ebp-8h]

  v12 = a6;
  v8 = a5;
  v13 = 0;
  v14 = 1;
  v15 = 0;
  v9 = 0;
  v10 = 4;
  v11 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
