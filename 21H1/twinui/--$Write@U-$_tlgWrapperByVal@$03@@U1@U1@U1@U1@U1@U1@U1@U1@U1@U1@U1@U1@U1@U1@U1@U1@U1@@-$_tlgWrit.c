/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@33333333333333333@Z @ 0x103C3C0F
 * Callers:
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QAEXXZ @ 0x103C4404 (-MTCUIDisappeared_@MTCUITelemetry@@QAEXXZ.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

ULONG __fastcall _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        unsigned __int8 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22)
{
  _BYTE v23[32]; // [esp+8h] [ebp-144h] BYREF
  int v24; // [esp+28h] [ebp-124h]
  int v25; // [esp+2Ch] [ebp-120h]
  int v26; // [esp+30h] [ebp-11Ch]
  int v27; // [esp+34h] [ebp-118h]
  int v28; // [esp+38h] [ebp-114h]
  int v29; // [esp+3Ch] [ebp-110h]
  int v30; // [esp+40h] [ebp-10Ch]
  int v31; // [esp+44h] [ebp-108h]
  int v32; // [esp+48h] [ebp-104h]
  int v33; // [esp+4Ch] [ebp-100h]
  int v34; // [esp+50h] [ebp-FCh]
  int v35; // [esp+54h] [ebp-F8h]
  int v36; // [esp+58h] [ebp-F4h]
  int v37; // [esp+5Ch] [ebp-F0h]
  int v38; // [esp+60h] [ebp-ECh]
  int v39; // [esp+64h] [ebp-E8h]
  int v40; // [esp+68h] [ebp-E4h]
  int v41; // [esp+6Ch] [ebp-E0h]
  int v42; // [esp+70h] [ebp-DCh]
  int v43; // [esp+74h] [ebp-D8h]
  int v44; // [esp+78h] [ebp-D4h]
  int v45; // [esp+7Ch] [ebp-D0h]
  int v46; // [esp+80h] [ebp-CCh]
  int v47; // [esp+84h] [ebp-C8h]
  int v48; // [esp+88h] [ebp-C4h]
  int v49; // [esp+8Ch] [ebp-C0h]
  int v50; // [esp+90h] [ebp-BCh]
  int v51; // [esp+94h] [ebp-B8h]
  int v52; // [esp+98h] [ebp-B4h]
  int v53; // [esp+9Ch] [ebp-B0h]
  int v54; // [esp+A0h] [ebp-ACh]
  int v55; // [esp+A4h] [ebp-A8h]
  int v56; // [esp+A8h] [ebp-A4h]
  int v57; // [esp+ACh] [ebp-A0h]
  int v58; // [esp+B0h] [ebp-9Ch]
  int v59; // [esp+B4h] [ebp-98h]
  int v60; // [esp+B8h] [ebp-94h]
  int v61; // [esp+BCh] [ebp-90h]
  int v62; // [esp+C0h] [ebp-8Ch]
  int v63; // [esp+C4h] [ebp-88h]
  int v64; // [esp+C8h] [ebp-84h]
  int v65; // [esp+CCh] [ebp-80h]
  int v66; // [esp+D0h] [ebp-7Ch]
  int v67; // [esp+D4h] [ebp-78h]
  int v68; // [esp+D8h] [ebp-74h]
  int v69; // [esp+DCh] [ebp-70h]
  int v70; // [esp+E0h] [ebp-6Ch]
  int v71; // [esp+E4h] [ebp-68h]
  int v72; // [esp+E8h] [ebp-64h]
  int v73; // [esp+ECh] [ebp-60h]
  int v74; // [esp+F0h] [ebp-5Ch]
  int v75; // [esp+F4h] [ebp-58h]
  int v76; // [esp+F8h] [ebp-54h]
  int v77; // [esp+FCh] [ebp-50h]
  int v78; // [esp+100h] [ebp-4Ch]
  int v79; // [esp+104h] [ebp-48h]
  int v80; // [esp+108h] [ebp-44h]
  int v81; // [esp+10Ch] [ebp-40h]
  int v82; // [esp+110h] [ebp-3Ch]
  int v83; // [esp+114h] [ebp-38h]
  int v84; // [esp+118h] [ebp-34h]
  int v85; // [esp+11Ch] [ebp-30h]
  int v86; // [esp+120h] [ebp-2Ch]
  int v87; // [esp+124h] [ebp-28h]
  int v88; // [esp+128h] [ebp-24h]
  int v89; // [esp+12Ch] [ebp-20h]
  int v90; // [esp+130h] [ebp-1Ch]
  int v91; // [esp+134h] [ebp-18h]
  int v92; // [esp+138h] [ebp-14h]
  int v93; // [esp+13Ch] [ebp-10h]
  int v94; // [esp+140h] [ebp-Ch]
  int v95; // [esp+144h] [ebp-8h]

  v92 = a22;
  v88 = a21;
  v84 = a20;
  v80 = a19;
  v76 = a18;
  v72 = a17;
  v68 = a16;
  v64 = a15;
  v60 = a14;
  v56 = a13;
  v52 = a12;
  v48 = a11;
  v44 = a10;
  v40 = a9;
  v36 = a8;
  v93 = 0;
  v94 = 4;
  v95 = 0;
  v89 = 0;
  v90 = 4;
  v91 = 0;
  v85 = 0;
  v86 = 4;
  v87 = 0;
  v81 = 0;
  v82 = 4;
  v83 = 0;
  v77 = 0;
  v78 = 4;
  v79 = 0;
  v73 = 0;
  v74 = 4;
  v75 = 0;
  v69 = 0;
  v70 = 4;
  v71 = 0;
  v65 = 0;
  v66 = 4;
  v67 = 0;
  v61 = 0;
  v62 = 4;
  v63 = 0;
  v57 = 0;
  v58 = 4;
  v59 = 0;
  v53 = 0;
  v54 = 4;
  v55 = 0;
  v49 = 0;
  v50 = 4;
  v51 = 0;
  v45 = 0;
  v46 = 4;
  v47 = 0;
  v41 = 0;
  v42 = 4;
  v43 = 0;
  v37 = 0;
  v38 = 4;
  v39 = 0;
  v32 = a7;
  v28 = a6;
  v24 = a5;
  v33 = 0;
  v34 = 4;
  v35 = 0;
  v29 = 0;
  v30 = 4;
  v31 = 0;
  v25 = 0;
  v26 = 4;
  v27 = 0;
  return _tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 0x14u, (PEVENT_DATA_DESCRIPTOR)v23);
}
