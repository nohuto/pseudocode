/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@@Z @ 0x1010B3FF
 * Callers:
 *     ?Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QAEX_N@Z @ 0x100EC7F2 (-Stop@SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QAEX_N@Z.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QAEX_N@Z @ 0x1010A83D (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QAEX_N@Z.c)
 *     ?StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QAEXI_N@Z @ 0x102E6179 (-StartActivity@SendVisibilityChanged@NotesManagerTraceLogging@@QAEXI_N@Z.c)
 *     ?Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QAEX_N@Z @ 0x102E7342 (-Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QAEX_N@Z.c)
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QAEXH@Z @ 0x102E809B (-Stop@IsScreenLocked@NotesManagerTelemetry@@QAEXH@Z.c)
 *     ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QAEXH@Z @ 0x102E898E (-Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QAEXH@Z.c)
 *     ?Stop@SetWindowVisibility@NotesManagerTelemetry@@QAEX_N@Z @ 0x102E955E (-Stop@SetWindowVisibility@NotesManagerTelemetry@@QAEX_N@Z.c)
 *     ?Stop@ShowAsStandalone@NotesManagerTelemetry@@QAEX_N@Z @ 0x102E993E (-Stop@ShowAsStandalone@NotesManagerTelemetry@@QAEX_N@Z.c)
 *     ?Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QAEX_N@Z @ 0x102E9D1E (-Stop@ShowViewOuterInternal@NotesManagerTraceLogging@@QAEX_N@Z.c)
 *     ?Stop@TrySetSize@NotesManagerTelemetry@@QAEXH@Z @ 0x102E9EEE (-Stop@TrySetSize@NotesManagerTelemetry@@QAEXH@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        int a7,
        int a8)
{
  int v8; // eax
  _BYTE v10[32]; // [esp+Ch] [ebp-64h] BYREF
  int v11; // [esp+2Ch] [ebp-44h]
  int v12; // [esp+30h] [ebp-40h]
  int v13; // [esp+34h] [ebp-3Ch]
  int v14; // [esp+38h] [ebp-38h]
  int v15; // [esp+3Ch] [ebp-34h]
  int v16; // [esp+40h] [ebp-30h]
  int v17; // [esp+44h] [ebp-2Ch]
  int v18; // [esp+48h] [ebp-28h]
  int v19; // [esp+4Ch] [ebp-24h]
  int v20; // [esp+50h] [ebp-20h]
  int v21; // [esp+54h] [ebp-1Ch]
  int v22; // [esp+58h] [ebp-18h]
  int v23; // [esp+5Ch] [ebp-14h]
  int v24; // [esp+60h] [ebp-10h]
  int v25; // [esp+64h] [ebp-Ch]
  int v26; // [esp+68h] [ebp-8h]

  v22 = 0;
  v16 = 0;
  v23 = a8;
  v19 = a7;
  v15 = a6;
  v24 = 0;
  v26 = 0;
  v8 = *a5;
  v20 = 0;
  v11 = v8;
  v21 = 4;
  v17 = 4;
  v25 = 1;
  v18 = 0;
  v12 = 0;
  v13 = 8;
  v14 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 6u, (PEVENT_DATA_DESCRIPTOR)v10);
}
