/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@444ABU?$_tlgWrapSz@G@@44@Z @ 0x1033FA1B
 * Callers:
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplication@@0PAUIImmersiveMonitor@@PBGKK@Z @ 0x1034158B (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QAEXPAUIImmersiveApplicati.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        const WCHAR **a10,
        const WCHAR *a11,
        const WCHAR *a12)
{
  const WCHAR *v13; // edx
  _BYTE v16[32]; // [esp+10h] [ebp-A4h] BYREF
  int v17; // [esp+30h] [ebp-84h]
  int v18; // [esp+34h] [ebp-80h]
  int v19; // [esp+38h] [ebp-7Ch]
  int v20; // [esp+3Ch] [ebp-78h]
  int v21; // [esp+40h] [ebp-74h]
  int v22; // [esp+44h] [ebp-70h]
  int v23; // [esp+48h] [ebp-6Ch]
  int v24; // [esp+4Ch] [ebp-68h]
  int v25; // [esp+50h] [ebp-64h]
  int v26; // [esp+54h] [ebp-60h]
  int v27; // [esp+58h] [ebp-5Ch]
  int v28; // [esp+5Ch] [ebp-58h]
  int v29; // [esp+60h] [ebp-54h]
  int v30; // [esp+64h] [ebp-50h]
  int v31; // [esp+68h] [ebp-4Ch]
  int v32; // [esp+6Ch] [ebp-48h]
  int v33; // [esp+70h] [ebp-44h]
  int v34; // [esp+74h] [ebp-40h]
  int v35; // [esp+78h] [ebp-3Ch]
  int v36; // [esp+7Ch] [ebp-38h]
  const WCHAR *v37[12]; // [esp+80h] [ebp-34h] BYREF

  v37[9] = 0;
  v37[11] = 0;
  v37[5] = 0;
  v37[7] = 0;
  v37[8] = a12;
  v13 = *a10;
  v37[10] = (const WCHAR *)4;
  v37[6] = (const WCHAR *)4;
  v37[4] = a11;
  _tlgCreate1Sz<unsigned short>(v37, v13);
  v33 = a9;
  v29 = a8;
  v25 = a7;
  v21 = a6;
  v34 = 0;
  v17 = *a5;
  v35 = 4;
  v36 = 0;
  v30 = 0;
  v31 = 4;
  v32 = 0;
  v26 = 0;
  v27 = 4;
  v28 = 0;
  v22 = 0;
  v23 = 4;
  v24 = 0;
  v18 = 0;
  v19 = 8;
  v20 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 0xAu, (PEVENT_DATA_DESCRIPTOR)v16);
}
