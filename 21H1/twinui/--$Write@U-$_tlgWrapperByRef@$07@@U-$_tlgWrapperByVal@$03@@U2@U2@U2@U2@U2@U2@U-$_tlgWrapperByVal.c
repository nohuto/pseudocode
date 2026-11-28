/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444444ABU?$_tlgWrapperByVal@$00@@@Z @ 0x101035BC
 * Callers:
 *     ?StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QAEXIPAUHMONITOR__@@ABUtagRECT@@_N@Z @ 0x101034F3 (-StartActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@QAEXIPAUHMONITOR__@@ABUtagREC.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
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
        int a11,
        int a12,
        int a13)
{
  int v13; // eax
  _BYTE v15[32]; // [esp+Ch] [ebp-B4h] BYREF
  int v16; // [esp+2Ch] [ebp-94h]
  int v17; // [esp+30h] [ebp-90h]
  int v18; // [esp+34h] [ebp-8Ch]
  int v19; // [esp+38h] [ebp-88h]
  int v20; // [esp+3Ch] [ebp-84h]
  int v21; // [esp+40h] [ebp-80h]
  int v22; // [esp+44h] [ebp-7Ch]
  int v23; // [esp+48h] [ebp-78h]
  int v24; // [esp+4Ch] [ebp-74h]
  int v25; // [esp+50h] [ebp-70h]
  int v26; // [esp+54h] [ebp-6Ch]
  int v27; // [esp+58h] [ebp-68h]
  int v28; // [esp+5Ch] [ebp-64h]
  int v29; // [esp+60h] [ebp-60h]
  int v30; // [esp+64h] [ebp-5Ch]
  int v31; // [esp+68h] [ebp-58h]
  int v32; // [esp+6Ch] [ebp-54h]
  int v33; // [esp+70h] [ebp-50h]
  int v34; // [esp+74h] [ebp-4Ch]
  int v35; // [esp+78h] [ebp-48h]
  int v36; // [esp+7Ch] [ebp-44h]
  int v37; // [esp+80h] [ebp-40h]
  int v38; // [esp+84h] [ebp-3Ch]
  int v39; // [esp+88h] [ebp-38h]
  int v40; // [esp+8Ch] [ebp-34h]
  int v41; // [esp+90h] [ebp-30h]
  int v42; // [esp+94h] [ebp-2Ch]
  int v43; // [esp+98h] [ebp-28h]
  int v44; // [esp+9Ch] [ebp-24h]
  int v45; // [esp+A0h] [ebp-20h]
  int v46; // [esp+A4h] [ebp-1Ch]
  int v47; // [esp+A8h] [ebp-18h]
  int v48; // [esp+ACh] [ebp-14h]
  int v49; // [esp+B0h] [ebp-10h]
  int v50; // [esp+B4h] [ebp-Ch]
  int v51; // [esp+B8h] [ebp-8h]

  v48 = a13;
  v44 = a12;
  v40 = a11;
  v36 = a10;
  v32 = a9;
  v47 = 0;
  v41 = 0;
  v43 = 0;
  v37 = 0;
  v39 = 0;
  v33 = 0;
  v35 = 0;
  v29 = 0;
  v31 = 0;
  v25 = 0;
  v27 = 0;
  v21 = 0;
  v28 = a8;
  v24 = a7;
  v20 = a6;
  v49 = 0;
  v51 = 0;
  v13 = *a5;
  v45 = 0;
  v16 = v13;
  v46 = 4;
  v42 = 4;
  v38 = 4;
  v34 = 4;
  v30 = 4;
  v26 = 4;
  v22 = 4;
  v50 = 1;
  v23 = 0;
  v17 = 0;
  v18 = 8;
  v19 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 0xBu, (PEVENT_DATA_DESCRIPTOR)v15);
}
