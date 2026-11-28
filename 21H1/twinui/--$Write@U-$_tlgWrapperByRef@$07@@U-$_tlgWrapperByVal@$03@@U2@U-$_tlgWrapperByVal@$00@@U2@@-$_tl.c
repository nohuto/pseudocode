/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@4ABU?$_tlgWrapperByVal@$00@@4@Z @ 0x100EDC49
 * Callers:
 *     ?Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QAEX_NJ@Z @ 0x100ED9CA (-Stop@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QAEX_NJ@Z.c)
 *     ?Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QAEX_NPAUHWND__@@@Z @ 0x102E8F28 (-Stop@SetFocusToAnotherView@NotesManagerTraceLogging@@QAEX_NPAUHWND__@@@Z.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        int a4,
        int *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  _BYTE v10[32]; // [esp+Ch] [ebp-74h] BYREF
  int v11; // [esp+2Ch] [ebp-54h]
  int v12; // [esp+30h] [ebp-50h]
  int v13; // [esp+34h] [ebp-4Ch]
  int v14; // [esp+38h] [ebp-48h]
  int v15; // [esp+3Ch] [ebp-44h]
  int v16; // [esp+40h] [ebp-40h]
  int v17; // [esp+44h] [ebp-3Ch]
  int v18; // [esp+48h] [ebp-38h]
  int v19; // [esp+4Ch] [ebp-34h]
  int v20; // [esp+50h] [ebp-30h]
  int v21; // [esp+54h] [ebp-2Ch]
  int v22; // [esp+58h] [ebp-28h]
  int v23; // [esp+5Ch] [ebp-24h]
  int v24; // [esp+60h] [ebp-20h]
  int v25; // [esp+64h] [ebp-1Ch]
  int v26; // [esp+68h] [ebp-18h]
  int v27; // [esp+6Ch] [ebp-14h]
  int v28; // [esp+70h] [ebp-10h]
  int v29; // [esp+74h] [ebp-Ch]
  int v30; // [esp+78h] [ebp-8h]

  v27 = a9;
  v23 = a8;
  v19 = a7;
  v15 = a6;
  v28 = 0;
  v11 = *a5;
  v29 = 4;
  v30 = 0;
  v24 = 0;
  v25 = 1;
  v26 = 0;
  v20 = 0;
  v21 = 4;
  v22 = 0;
  v16 = 0;
  v17 = 4;
  v18 = 0;
  v12 = 0;
  v13 = 8;
  v14 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v10);
}
