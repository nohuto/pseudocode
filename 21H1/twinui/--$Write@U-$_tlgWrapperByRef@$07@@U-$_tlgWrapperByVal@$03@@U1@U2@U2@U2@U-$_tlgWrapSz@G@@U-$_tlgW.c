/*
 * XREFs of ??$Write@U?$_tlgWrapperByRef@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByRef@$07@@ABU?$_tlgWrapperByVal@$03@@3444ABU?$_tlgWrapSz@G@@ABU?$_tlgWrapperByVal@$00@@4@Z @ 0x1009AC53
 * Callers:
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QAEXHHIPBG_NI@Z @ 0x100E9AC9 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QAEXHHIPBG_NI@Z.c)
 * Callees:
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x100A8A20 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        int *a5,
        int a6,
        int *a7,
        int a8,
        int a9,
        int a10,
        int *a11,
        int a12,
        int a13)
{
  int v14; // edx
  int v15; // eax
  _BYTE v18[32]; // [esp+10h] [ebp-B4h] BYREF
  int v19; // [esp+30h] [ebp-94h]
  int v20; // [esp+34h] [ebp-90h]
  int v21; // [esp+38h] [ebp-8Ch]
  int v22; // [esp+3Ch] [ebp-88h]
  int v23; // [esp+40h] [ebp-84h]
  int v24; // [esp+44h] [ebp-80h]
  int v25; // [esp+48h] [ebp-7Ch]
  int v26; // [esp+4Ch] [ebp-78h]
  int v27; // [esp+50h] [ebp-74h]
  int v28; // [esp+54h] [ebp-70h]
  int v29; // [esp+58h] [ebp-6Ch]
  int v30; // [esp+5Ch] [ebp-68h]
  int v31; // [esp+60h] [ebp-64h]
  int v32; // [esp+64h] [ebp-60h]
  int v33; // [esp+68h] [ebp-5Ch]
  int v34; // [esp+6Ch] [ebp-58h]
  int v35; // [esp+70h] [ebp-54h]
  int v36; // [esp+74h] [ebp-50h]
  int v37; // [esp+78h] [ebp-4Ch]
  int v38; // [esp+7Ch] [ebp-48h]
  int v39; // [esp+80h] [ebp-44h]
  int v40; // [esp+84h] [ebp-40h]
  int v41; // [esp+88h] [ebp-3Ch]
  int v42; // [esp+8Ch] [ebp-38h]
  _BYTE v43[16]; // [esp+90h] [ebp-34h] BYREF
  int v44; // [esp+A0h] [ebp-24h]
  int v45; // [esp+A4h] [ebp-20h]
  int v46; // [esp+A8h] [ebp-1Ch]
  int v47; // [esp+ACh] [ebp-18h]
  int v48; // [esp+B0h] [ebp-14h]
  int v49; // [esp+B4h] [ebp-10h]
  int v50; // [esp+B8h] [ebp-Ch]
  int v51; // [esp+BCh] [ebp-8h]

  v48 = a13;
  v14 = *a11;
  v49 = 0;
  v51 = 0;
  v45 = 0;
  v47 = 0;
  v50 = 4;
  v44 = a12;
  v46 = 1;
  _tlgCreate1Sz<unsigned short>(v43, v14);
  v39 = a10;
  v35 = a9;
  v31 = a8;
  v30 = 0;
  v24 = 0;
  v27 = *a7;
  v23 = a6;
  v40 = 0;
  v42 = 0;
  v15 = *a5;
  v36 = 0;
  v38 = 0;
  v32 = 0;
  v34 = 0;
  v28 = 0;
  v19 = v15;
  v41 = 4;
  v37 = 4;
  v33 = 4;
  v25 = 4;
  v29 = 8;
  v26 = 0;
  v20 = 0;
  v21 = 8;
  v22 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, ActivityId, RelatedActivityId, 0xBu, (PEVENT_DATA_DESCRIPTOR)v18);
}
