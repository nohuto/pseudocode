/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@44444@Z @ 0x102DCAFF
 * Callers:
 *     ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102E655E (-StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QAEXPAXABUtagSIZE@@ABUta.c)
 *     ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QAEXIABUtagSIZE@@ABUtagPOINT@@@Z @ 0x102E6BA3 (-StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QAEXIABUtagSIZE@@ABUtagPOIN.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@KK@Z @ 0x1034173E (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  _BYTE v12[32]; // [esp+Ch] [ebp-94h] BYREF
  int v13; // [esp+2Ch] [ebp-74h]
  int v14; // [esp+30h] [ebp-70h]
  int v15; // [esp+34h] [ebp-6Ch]
  int v16; // [esp+38h] [ebp-68h]
  int v17; // [esp+3Ch] [ebp-64h]
  int v18; // [esp+40h] [ebp-60h]
  int v19; // [esp+44h] [ebp-5Ch]
  int v20; // [esp+48h] [ebp-58h]
  int v21; // [esp+4Ch] [ebp-54h]
  int v22; // [esp+50h] [ebp-50h]
  int v23; // [esp+54h] [ebp-4Ch]
  int v24; // [esp+58h] [ebp-48h]
  int v25; // [esp+5Ch] [ebp-44h]
  int v26; // [esp+60h] [ebp-40h]
  int v27; // [esp+64h] [ebp-3Ch]
  int v28; // [esp+68h] [ebp-38h]
  int v29; // [esp+6Ch] [ebp-34h]
  int v30; // [esp+70h] [ebp-30h]
  int v31; // [esp+74h] [ebp-2Ch]
  int v32; // [esp+78h] [ebp-28h]
  int v33; // [esp+7Ch] [ebp-24h]
  int v34; // [esp+80h] [ebp-20h]
  int v35; // [esp+84h] [ebp-1Ch]
  int v36; // [esp+88h] [ebp-18h]
  int v37; // [esp+8Ch] [ebp-14h]
  int v38; // [esp+90h] [ebp-10h]
  int v39; // [esp+94h] [ebp-Ch]
  int v40; // [esp+98h] [ebp-8h]

  v37 = a11;
  v33 = a10;
  v29 = a9;
  v38 = 0;
  v40 = 0;
  v34 = 0;
  v36 = 0;
  v30 = 0;
  v32 = 0;
  v26 = 0;
  v28 = 0;
  v22 = 0;
  v24 = 0;
  v18 = 0;
  v25 = a8;
  v21 = a7;
  v17 = a6;
  v39 = 4;
  v13 = *a5;
  v35 = 4;
  v31 = 4;
  v27 = 4;
  v23 = 4;
  v19 = 4;
  v20 = 0;
  v14 = 0;
  v15 = 8;
  v16 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 9u, (PEVENT_DATA_DESCRIPTOR)v12);
}
