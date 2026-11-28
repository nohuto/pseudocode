/*
 * XREFs of PmSendTelemetry @ 0x1C001F810
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001F80 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U4@U4@U4@U4@U4@U3@U1@U?$_tlgWrapperByRef@$0BA@@@U5@U5@U5@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@6666653AEBU?$_tlgWrapperByRef@$0BA@@@777443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@34338@Z @ 0x1C0005740 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_tlgWrapperBy.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U4@U4@U4@U4@U4@U3@U1@U?$_tlgWrapperByRef@$0BA@@@U5@U5@U5@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@U6@U6@U6@U6@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@6666653AEBU?$_tlgWrapperByRef@$0BA@@@777443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@3433888888@Z @ 0x1C0007A90 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_ea_1C0007A90.c)
 *     McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qbr73qbr75qbr77qbr79_EtwWriteTransfer @ 0x1C00083B4 (McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qb.c)
 *     _tlgKeywordOn @ 0x1C0008D48 (_tlgKeywordOn.c)
 *     ?PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0020A34 (-PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0020C14 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 */

void __fastcall PmSendTelemetry(struct _DEVICE_EXTENSION *a1)
{
  struct _KMUTANT *v1; // rdi
  struct _DEVICE_EXTENSION *v2; // rbx
  _DWORD *v3; // r13
  int v4; // ecx
  int v5; // ecx
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r10d
  int v10; // r11d
  int v11; // ebx
  int v12; // edi
  int v13; // esi
  int v14; // r14d
  int v15; // r15d
  int v16; // r12d
  char v17; // al
  int v18; // esi
  char v19; // dl
  char v20; // r8
  char v21; // r9
  char v22; // r10
  char v23; // r11
  char v24; // bl
  char v25; // di
  int v26; // ecx
  int v27; // edx
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // r10d
  int v31; // r11d
  int v32; // ebx
  int v33; // edi
  int v34; // esi
  int v35; // r14d
  int v36; // r15d
  int v37; // r12d
  int v38; // eax
  int v39; // [rsp+1D8h] [rbp-148h]
  int v40; // [rsp+1E0h] [rbp-140h]
  int v41; // [rsp+1E8h] [rbp-138h]
  PVOID P; // [rsp+2A0h] [rbp-80h] BYREF
  char v43; // [rsp+2A8h] [rbp-78h] BYREF
  char v44; // [rsp+2A9h] [rbp-77h] BYREF
  char v45; // [rsp+2AAh] [rbp-76h] BYREF
  char v46; // [rsp+2ABh] [rbp-75h] BYREF
  char v47; // [rsp+2ACh] [rbp-74h] BYREF
  char v48; // [rsp+2ADh] [rbp-73h] BYREF
  _BYTE v49[2]; // [rsp+2AEh] [rbp-72h] BYREF
  int v50; // [rsp+2B0h] [rbp-70h] BYREF
  int v51; // [rsp+2B4h] [rbp-6Ch] BYREF
  int v52; // [rsp+2B8h] [rbp-68h] BYREF
  int v53; // [rsp+2BCh] [rbp-64h] BYREF
  int v54; // [rsp+2C0h] [rbp-60h] BYREF
  int v55; // [rsp+2C4h] [rbp-5Ch] BYREF
  int v56; // [rsp+2C8h] [rbp-58h] BYREF
  int v57; // [rsp+2CCh] [rbp-54h] BYREF
  int v58; // [rsp+2D0h] [rbp-50h] BYREF
  int v59; // [rsp+2D4h] [rbp-4Ch] BYREF
  int v60; // [rsp+2D8h] [rbp-48h] BYREF
  int v61; // [rsp+2DCh] [rbp-44h] BYREF
  int v62; // [rsp+2E0h] [rbp-40h] BYREF
  int v63; // [rsp+2E4h] [rbp-3Ch] BYREF
  int v64; // [rsp+2E8h] [rbp-38h] BYREF
  int v65; // [rsp+2ECh] [rbp-34h] BYREF
  int v66; // [rsp+2F0h] [rbp-30h] BYREF
  int v67; // [rsp+2F4h] [rbp-2Ch] BYREF
  int v68; // [rsp+2F8h] [rbp-28h] BYREF
  int v69; // [rsp+2FCh] [rbp-24h] BYREF
  int v70; // [rsp+300h] [rbp-20h] BYREF
  int v71; // [rsp+304h] [rbp-1Ch] BYREF
  int v72; // [rsp+308h] [rbp-18h] BYREF
  int v73; // [rsp+30Ch] [rbp-14h] BYREF
  int v74; // [rsp+310h] [rbp-10h] BYREF
  int v75; // [rsp+314h] [rbp-Ch] BYREF
  int v76; // [rsp+318h] [rbp-8h] BYREF
  int v77; // [rsp+31Ch] [rbp-4h] BYREF
  int v78; // [rsp+320h] [rbp+0h] BYREF
  int v79; // [rsp+324h] [rbp+4h] BYREF
  int v80; // [rsp+328h] [rbp+8h] BYREF
  int v81; // [rsp+32Ch] [rbp+Ch] BYREF
  __int64 v82; // [rsp+330h] [rbp+10h] BYREF
  const wchar_t **v83; // [rsp+338h] [rbp+18h] BYREF
  const wchar_t **v84; // [rsp+340h] [rbp+20h] BYREF
  const wchar_t **v85; // [rsp+348h] [rbp+28h] BYREF
  void *v86; // [rsp+350h] [rbp+30h] BYREF
  unsigned __int16 *v87; // [rsp+358h] [rbp+38h] BYREF
  unsigned __int16 *v88; // [rsp+360h] [rbp+40h] BYREF
  unsigned __int16 *v89; // [rsp+368h] [rbp+48h] BYREF
  unsigned __int16 *v90; // [rsp+370h] [rbp+50h] BYREF
  unsigned __int16 *v91; // [rsp+378h] [rbp+58h] BYREF
  unsigned __int16 *v92; // [rsp+380h] [rbp+60h] BYREF
  __int64 v93; // [rsp+388h] [rbp+68h] BYREF
  unsigned __int16 *v94; // [rsp+390h] [rbp+70h] BYREF
  unsigned __int16 *v95; // [rsp+398h] [rbp+78h] BYREF
  unsigned __int16 *v96; // [rsp+3A0h] [rbp+80h] BYREF
  __int64 v97; // [rsp+3A8h] [rbp+88h] BYREF
  __int64 v98; // [rsp+3B0h] [rbp+90h]
  __int16 v99; // [rsp+3B8h] [rbp+98h]
  __int64 v100; // [rsp+3C0h] [rbp+A0h] BYREF
  __int16 v101; // [rsp+3C8h] [rbp+A8h]
  __int64 v102; // [rsp+3D0h] [rbp+B0h]
  __int16 v103; // [rsp+3D8h] [rbp+B8h]
  __int64 v104; // [rsp+3E0h] [rbp+C0h]
  __int16 v105; // [rsp+3E8h] [rbp+C8h]
  __int64 v106; // [rsp+3F0h] [rbp+D0h]
  __int16 v107; // [rsp+3F8h] [rbp+D8h]
  __int64 v108; // [rsp+400h] [rbp+E0h]
  __int16 v109; // [rsp+408h] [rbp+E8h]
  __int64 v110; // [rsp+410h] [rbp+F0h] BYREF
  __int16 v111; // [rsp+418h] [rbp+F8h]
  int v112; // [rsp+470h] [rbp+150h] BYREF
  int v113; // [rsp+478h] [rbp+158h] BYREF
  __int64 v114; // [rsp+480h] [rbp+160h] BYREF
  __int64 v115; // [rsp+488h] [rbp+168h] BYREF

  P = 0LL;
  v1 = (struct _KMUTANT *)((char *)a1 + 56);
  v2 = a1;
  KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
  LODWORD(v2) = PmCollectTelemetry(v2, (struct _DISK_TELEMETRY_INFO **)&P);
  KeReleaseMutex(v1, 0);
  if ( (int)v2 >= 0 )
  {
    v3 = P;
    v4 = *((_DWORD *)P + 92);
    if ( v4 )
    {
      if ( v4 == 1 && (unsigned int)dword_1C0017048 > 5 && tlgKeywordOn() )
      {
        v5 = v3[90];
        v6 = v3[86];
        v7 = (unsigned int)v3[85];
        v8 = (unsigned int)v3[84];
        v9 = v3[80];
        v10 = v3[79];
        v11 = v3[78];
        v12 = v3[77];
        v13 = v3[76];
        v14 = v3[70];
        v15 = v3[69];
        v16 = v3[68];
        v81 = v3[66];
        v52 = *((_DWORD *)P + 65);
        v53 = *((_DWORD *)P + 64);
        v54 = *((_DWORD *)P + 63);
        v55 = *((_DWORD *)P + 59);
        v56 = *((_DWORD *)P + 58);
        v57 = *((_DWORD *)P + 57);
        v58 = *((_DWORD *)P + 56);
        v59 = *((_DWORD *)P + 38);
        v60 = *((_DWORD *)P + 10);
        v61 = *((_DWORD *)P + 7);
        v62 = *((_DWORD *)P + 6);
        v63 = *((_DWORD *)P + 5);
        v64 = *((_DWORD *)P + 4);
        v65 = *((_DWORD *)P + 2);
        v51 = *((_DWORD *)P + 1);
        v50 = *(_DWORD *)P;
        v98 = *((_QWORD *)P + 48);
        v99 = *((_WORD *)P + 188);
        v66 = *((_DWORD *)P + 93);
        v67 = 1;
        v17 = *((_BYTE *)P + 364);
        v68 = v5;
        LOBYTE(v112) = v17;
        v86 = (void *)*((_QWORD *)P + 44);
        v69 = v6;
        v70 = v7;
        v71 = v8;
        v87 = (unsigned __int16 *)*((_QWORD *)P + 41);
        LOBYTE(v113) = *((_BYTE *)P + 324);
        v72 = v9;
        v73 = v10;
        v74 = v11;
        v75 = v12;
        v76 = v13;
        v88 = (unsigned __int16 *)*((_QWORD *)P + 37);
        v89 = (unsigned __int16 *)*((_QWORD *)P + 36);
        LOBYTE(v114) = *((_BYTE *)P + 286);
        LOBYTE(v115) = *((_BYTE *)P + 285);
        v43 = *((_BYTE *)P + 284);
        v77 = v14;
        v78 = v15;
        v79 = v16;
        v44 = *((_BYTE *)P + 270);
        v45 = *((_BYTE *)P + 269);
        v46 = *((_BYTE *)P + 268);
        v100 = *((_QWORD *)P + 30);
        v101 = *((_WORD *)P + 124);
        v47 = *((_BYTE *)P + 221);
        v48 = *((_BYTE *)P + 220);
        v90 = (unsigned __int16 *)((char *)P + 204);
        v91 = (unsigned __int16 *)((char *)P + 188);
        v92 = (unsigned __int16 *)((char *)P + 172);
        v93 = (__int64)P + 156;
        v97 = *((_QWORD *)P + 18);
        v94 = (unsigned __int16 *)*((_QWORD *)P + 12);
        v95 = (unsigned __int16 *)*((_QWORD *)P + 11);
        v96 = (unsigned __int16 *)*((_QWORD *)P + 9);
        v83 = (const wchar_t **)*((_QWORD *)P + 8);
        v84 = (const wchar_t **)*((_QWORD *)P + 7);
        v85 = (const wchar_t **)*((_QWORD *)P + 6);
        v82 = *((_QWORD *)P + 4);
        v49[0] = *((_BYTE *)P + 12);
        v80 = 4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
          (__int64)P,
          (int)&unk_1C00132A2,
          v7,
          v8,
          (__int64)&v80,
          (__int64)&v50,
          (__int64)&v51,
          (__int64)&v65,
          (__int64)v49,
          (__int64)&v64,
          (__int64)&v63,
          (__int64)&v62,
          (__int64)&v61,
          (__int64)&v82,
          (__int64)&v60,
          (unsigned __int16 **)&v85,
          (unsigned __int16 **)&v84,
          (unsigned __int16 **)&v83,
          &v96,
          &v95,
          &v94,
          (__int64)&v97,
          (__int64)&v59,
          &v93,
          (__int64 *)&v92,
          (__int64 *)&v91,
          (__int64 *)&v90,
          (__int64)&v48,
          (__int64)&v47,
          (__int64)&v58,
          (__int64)&v57,
          (__int64)&v56,
          (__int64)&v55,
          &v100,
          (__int64)&v54,
          (__int64)&v53,
          (__int64)&v52,
          (__int64)&v81,
          (__int64)&v46,
          (__int64)&v45,
          (__int64)&v44,
          (__int64)&v79,
          (__int64)&v78,
          (__int64)&v77,
          (__int64)&v43,
          (__int64)&v115,
          (__int64)&v114,
          (__int64)&v89,
          (__int64)&v88,
          (__int64)&v76,
          (__int64)&v75,
          (__int64)&v74,
          (__int64)&v73,
          (__int64)&v72,
          (__int64)&v113,
          (__int64)&v87,
          (__int64)&v71,
          (__int64)&v70,
          (__int64)&v69,
          &v86,
          (__int64)&v68,
          (__int64)&v112,
          (__int64)&v67);
      }
    }
    else if ( (unsigned int)dword_1C0017048 > 5 && tlgKeywordOn() )
    {
      v26 = v3[90];
      v27 = v3[86];
      v28 = (unsigned int)v3[85];
      v29 = (unsigned int)v3[84];
      v30 = v3[80];
      v31 = v3[79];
      v32 = v3[78];
      v33 = v3[77];
      v34 = v3[76];
      v35 = v3[70];
      v36 = v3[69];
      v37 = v3[68];
      v80 = v3[66];
      v79 = *((_DWORD *)P + 65);
      v78 = *((_DWORD *)P + 64);
      v77 = *((_DWORD *)P + 63);
      v76 = *((_DWORD *)P + 59);
      v75 = *((_DWORD *)P + 58);
      v74 = *((_DWORD *)P + 57);
      v73 = *((_DWORD *)P + 56);
      v72 = *((_DWORD *)P + 38);
      v71 = *((_DWORD *)P + 10);
      v70 = *((_DWORD *)P + 7);
      v69 = *((_DWORD *)P + 6);
      v68 = *((_DWORD *)P + 5);
      v67 = *((_DWORD *)P + 4);
      v66 = *((_DWORD *)P + 2);
      v50 = *((_DWORD *)P + 1);
      v51 = *(_DWORD *)P;
      v100 = *((_QWORD *)P + 54);
      v101 = *((_WORD *)P + 226);
      v98 = *((_QWORD *)P + 53);
      v99 = *((_WORD *)P + 224);
      v102 = *((_QWORD *)P + 52);
      v103 = *((_WORD *)P + 222);
      v104 = *((_QWORD *)P + 51);
      v105 = *((_WORD *)P + 220);
      v106 = *((_QWORD *)P + 49);
      v107 = *((_WORD *)P + 200);
      v108 = *((_QWORD *)P + 48);
      v109 = *((_WORD *)P + 188);
      v38 = *((_DWORD *)P + 93);
      v64 = 0;
      v65 = v38;
      LOBYTE(v112) = *((_BYTE *)P + 364);
      v63 = v26;
      v82 = *((_QWORD *)P + 44);
      v62 = v27;
      v61 = v28;
      v60 = v29;
      v85 = (const wchar_t **)*((_QWORD *)P + 41);
      LOBYTE(v113) = *((_BYTE *)P + 324);
      v59 = v30;
      v58 = v31;
      v57 = v32;
      v56 = v33;
      v55 = v34;
      v84 = (const wchar_t **)*((_QWORD *)P + 37);
      v83 = (const wchar_t **)*((_QWORD *)P + 36);
      LOBYTE(v114) = *((_BYTE *)P + 286);
      LOBYTE(v115) = *((_BYTE *)P + 285);
      v49[0] = *((_BYTE *)P + 284);
      v54 = v35;
      v53 = v36;
      v52 = v37;
      v48 = *((_BYTE *)P + 270);
      v47 = *((_BYTE *)P + 269);
      v46 = *((_BYTE *)P + 268);
      v110 = *((_QWORD *)P + 30);
      v111 = *((_WORD *)P + 124);
      v45 = *((_BYTE *)P + 221);
      v44 = *((_BYTE *)P + 220);
      v96 = (unsigned __int16 *)((char *)P + 204);
      v95 = (unsigned __int16 *)((char *)P + 188);
      v94 = (unsigned __int16 *)((char *)P + 172);
      v97 = (__int64)P + 156;
      v93 = *((_QWORD *)P + 18);
      v92 = (unsigned __int16 *)*((_QWORD *)P + 12);
      v91 = (unsigned __int16 *)*((_QWORD *)P + 11);
      v90 = (unsigned __int16 *)*((_QWORD *)P + 9);
      v89 = (unsigned __int16 *)*((_QWORD *)P + 8);
      v88 = (unsigned __int16 *)*((_QWORD *)P + 7);
      v87 = (unsigned __int16 *)*((_QWORD *)P + 6);
      v86 = (void *)*((_QWORD *)P + 4);
      v43 = *((_BYTE *)P + 12);
      v81 = 4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary>(
        (__int64)P,
        (int)&unk_1C0012E0E,
        v28,
        v29,
        (__int64)&v81,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v66,
        (__int64)&v43,
        (__int64)&v67,
        (__int64)&v68,
        (__int64)&v69,
        (__int64)&v70,
        (__int64)&v86,
        (__int64)&v71,
        &v87,
        &v88,
        &v89,
        &v90,
        &v91,
        &v92,
        (__int64)&v93,
        (__int64)&v72,
        &v97,
        (__int64 *)&v94,
        (__int64 *)&v95,
        (__int64 *)&v96,
        (__int64)&v44,
        (__int64)&v45,
        (__int64)&v73,
        (__int64)&v74,
        (__int64)&v75,
        (__int64)&v76,
        &v110,
        (__int64)&v77,
        (__int64)&v78,
        (__int64)&v79,
        (__int64)&v80,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)&v48,
        (__int64)&v52,
        (__int64)&v53,
        (__int64)&v54,
        (__int64)v49,
        (__int64)&v115,
        (__int64)&v114,
        (__int64)&v83,
        (__int64)&v84,
        (__int64)&v55,
        (__int64)&v56,
        (__int64)&v57,
        (__int64)&v58,
        (__int64)&v59,
        (__int64)&v113,
        (__int64)&v85,
        (__int64)&v60,
        (__int64)&v61,
        (__int64)&v62,
        &v82,
        (__int64)&v63,
        (__int64)&v112,
        (__int64)&v64);
    }
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    {
      v18 = *((unsigned __int8 *)P + 220);
      v19 = *((_BYTE *)P + 324);
      v20 = *((_BYTE *)P + 286);
      v21 = *((_BYTE *)P + 285);
      v22 = *((_BYTE *)P + 284);
      v23 = *((_BYTE *)P + 270);
      v24 = *((_BYTE *)P + 269);
      v25 = *((_BYTE *)P + 268);
      v114 = *((_QWORD *)P + 12);
      v112 = v18;
      v115 = *((_QWORD *)P + 10);
      v82 = *((_QWORD *)P + 9);
      v85 = (const wchar_t **)*((_QWORD *)P + 8);
      v84 = (const wchar_t **)*((_QWORD *)P + 7);
      v83 = (const wchar_t **)*((_QWORD *)P + 6);
      v113 = *((unsigned __int8 *)P + 12);
      v41 = *((_DWORD *)P + 80);
      v40 = *((_DWORD *)P + 79);
      v39 = *((_DWORD *)P + 78);
      McTemplateK0qqqtqqqqxqzzzzzzdddddddddxqjjjjtuqqqqqbr37qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr69qbr71qbr73qbr75qbr77qbr79_EtwWriteTransfer(
        (__int64)&Microsoft_Windows_Partition_Context,
        (__int64)&DiskTelemetry,
        0LL,
        *(_DWORD *)P,
        *((_DWORD *)P + 1),
        *((_DWORD *)P + 2),
        v113,
        *((_DWORD *)P + 4),
        *((_DWORD *)P + 5),
        *((_DWORD *)P + 6),
        *((_DWORD *)P + 7),
        *((_QWORD *)P + 4),
        *((_DWORD *)P + 10),
        v83[1],
        v84[1],
        v85[1],
        *(const wchar_t **)(v82 + 8),
        *(const wchar_t **)(v115 + 8),
        *(const wchar_t **)(v114 + 8),
        *((_DWORD *)P + 26),
        *((_DWORD *)P + 27),
        *((_DWORD *)P + 32),
        *((_DWORD *)P + 33),
        *((_DWORD *)P + 34),
        *((_DWORD *)P + 28),
        *((_DWORD *)P + 29),
        *((_DWORD *)P + 30),
        *((_DWORD *)P + 31),
        *((_QWORD *)P + 18),
        *((_DWORD *)P + 38),
        (__int64)P + 156,
        (__int64)P + 172,
        (__int64)P + 188,
        (__int64)P + 204,
        v18,
        *((_BYTE *)P + 221),
        *((_DWORD *)P + 56),
        *((_DWORD *)P + 57),
        *((_DWORD *)P + 58),
        *((_DWORD *)P + 59),
        *((_DWORD *)P + 62),
        *((_QWORD *)P + 30),
        *((_DWORD *)P + 63),
        *((_DWORD *)P + 64),
        *((_DWORD *)P + 65),
        *((_DWORD *)P + 66),
        v25,
        v24,
        v23,
        *((_DWORD *)P + 68),
        *((_DWORD *)P + 69),
        *((_DWORD *)P + 70),
        v22,
        v21,
        v20,
        *((_QWORD *)P + 36),
        *((_QWORD *)P + 37),
        *((_DWORD *)P + 76),
        *((_DWORD *)P + 77),
        v39,
        v40,
        v41,
        v19);
    }
  }
  if ( P )
    PmFreeTelemetry(P);
}
