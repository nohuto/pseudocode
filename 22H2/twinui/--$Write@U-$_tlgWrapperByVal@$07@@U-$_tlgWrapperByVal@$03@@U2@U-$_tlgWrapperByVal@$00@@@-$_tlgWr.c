/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800B67E4
 * Callers:
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z @ 0x180042058 (-Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x18006B9B8 (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QEAAXI_N@Z @ 0x1802D1218 (-StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QEAAXI_N@Z.c)
 *     ?Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802D2CF8 (-Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802D3F48 (-Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802D4AB0 (-Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?Stop@SetWindowVisibility@NotesManagerTelemetry@@QEAAX_N@Z @ 0x1802D5A68 (-Stop@SetWindowVisibility@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z @ 0x1802D5F7C (-Stop@ShowAsStandalone@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802D6490 (-Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802D66E4 (-Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002C42C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _BYTE v9[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  __int64 v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  __int64 v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  __int64 v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]

  v16 = a8;
  v14 = a7;
  v12 = a6;
  v10 = a5;
  v17 = 1LL;
  v15 = 4LL;
  v13 = 4LL;
  v11 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}
