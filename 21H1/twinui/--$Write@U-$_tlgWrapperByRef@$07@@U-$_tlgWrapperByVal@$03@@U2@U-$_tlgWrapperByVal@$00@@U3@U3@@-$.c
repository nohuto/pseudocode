/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U3@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@55@Z @ 0x102DCDE9
 * Callers:
 *     ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QAEXI_N00@Z @ 0x102E66A5 (-StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QAEXI_N00@Z.c)
 *     ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAX_N11@Z @ 0x102E67C0 (-StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QAEXPAX_N11@Z.c)
 *     ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E7512 (-Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QAEX_N00@Z.c)
 *     ?Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E8D25 (-Stop@ResetActivationTimeout@NotesManagerTraceLogging@@QAEX_N00@Z.c)
 *     ?Stop@SetIconBitmap@NotesManagerTraceLogging@@QAEX_N00@Z @ 0x102E910F (-Stop@SetIconBitmap@NotesManagerTraceLogging@@QAEX_N00@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  int v10; // eax
  _BYTE v12[32]; // [esp+Ch] [ebp-84h] BYREF
  int v13; // [esp+2Ch] [ebp-64h]
  int v14; // [esp+30h] [ebp-60h]
  int v15; // [esp+34h] [ebp-5Ch]
  int v16; // [esp+38h] [ebp-58h]
  int v17; // [esp+3Ch] [ebp-54h]
  int v18; // [esp+40h] [ebp-50h]
  int v19; // [esp+44h] [ebp-4Ch]
  int v20; // [esp+48h] [ebp-48h]
  int v21; // [esp+4Ch] [ebp-44h]
  int v22; // [esp+50h] [ebp-40h]
  int v23; // [esp+54h] [ebp-3Ch]
  int v24; // [esp+58h] [ebp-38h]
  int v25; // [esp+5Ch] [ebp-34h]
  int v26; // [esp+60h] [ebp-30h]
  int v27; // [esp+64h] [ebp-2Ch]
  int v28; // [esp+68h] [ebp-28h]
  int v29; // [esp+6Ch] [ebp-24h]
  int v30; // [esp+70h] [ebp-20h]
  int v31; // [esp+74h] [ebp-1Ch]
  int v32; // [esp+78h] [ebp-18h]
  int v33; // [esp+7Ch] [ebp-14h]
  int v34; // [esp+80h] [ebp-10h]
  int v35; // [esp+84h] [ebp-Ch]
  int v36; // [esp+88h] [ebp-8h]

  v33 = a10;
  v29 = a9;
  v34 = 0;
  v36 = 0;
  v30 = 0;
  v32 = 0;
  v26 = 0;
  v28 = 0;
  v22 = 0;
  v24 = 0;
  v18 = 0;
  v20 = 0;
  v14 = 0;
  v16 = 0;
  v25 = a8;
  v21 = a7;
  v17 = a6;
  v35 = 1;
  v31 = 1;
  v27 = 1;
  v10 = *a5;
  v23 = 4;
  v19 = 4;
  v13 = v10;
  v15 = 8;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 8u, (PEVENT_DATA_DESCRIPTOR)v12);
}
