/*
 * XREFs of NtfsTelemetryCorruption @ 0x1C0252C68
 * Callers:
 *     NtfsCorruptionWorker @ 0x1C01FFD50 (NtfsCorruptionWorker.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0026C20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1C01FFCD8 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetCorruptionTarget @ 0x1C0200E64 (NtfsGetCorruptionTarget.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1C02550E8 (NtfsTelemetryVolumeInfoCritical.c)
 */

char __fastcall NtfsTelemetryCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v8; // rbx
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r10
  int v14; // r11d
  unsigned int v15; // r8d
  __int64 v16; // rdx
  unsigned int v17; // r11d
  int v18; // edi
  ULONG v19; // eax
  ULONG v20; // r14d
  __int64 v21; // r8
  __int64 v22; // rcx
  __int16 v24; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+4Ch] [rbp-B4h] BYREF
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  int v33; // [rsp+5Ch] [rbp-A4h] BYREF
  ULONG v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+64h] [rbp-9Ch]
  int v36; // [rsp+68h] [rbp-98h] BYREF
  int v37; // [rsp+6Ch] [rbp-94h] BYREF
  int v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-50h] BYREF
  char v47[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 *v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  __int64 v50; // [rsp+F0h] [rbp-10h]
  __int64 v51; // [rsp+F8h] [rbp-8h]
  int *v52; // [rsp+100h] [rbp+0h]
  __int64 v53; // [rsp+108h] [rbp+8h]
  __int64 v54; // [rsp+110h] [rbp+10h]
  __int64 v55; // [rsp+118h] [rbp+18h]
  __int64 v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]
  int *v58; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  int *v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  int *v62; // [rsp+150h] [rbp+50h]
  __int64 v63; // [rsp+158h] [rbp+58h]
  int *v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  __int16 *v66; // [rsp+170h] [rbp+70h]
  __int64 v67; // [rsp+178h] [rbp+78h]
  __int16 *v68; // [rsp+180h] [rbp+80h]
  __int64 v69; // [rsp+188h] [rbp+88h]
  int *v70; // [rsp+190h] [rbp+90h]
  __int64 v71; // [rsp+198h] [rbp+98h]
  ULONG *v72; // [rsp+1A0h] [rbp+A0h]
  __int64 v73; // [rsp+1A8h] [rbp+A8h]
  int *v74; // [rsp+1B0h] [rbp+B0h]
  __int64 v75; // [rsp+1B8h] [rbp+B8h]
  __int64 *v76; // [rsp+1C0h] [rbp+C0h]
  __int64 v77; // [rsp+1C8h] [rbp+C8h]
  __int64 *v78; // [rsp+1D0h] [rbp+D0h]
  __int64 v79; // [rsp+1D8h] [rbp+D8h]
  __int64 *v80; // [rsp+1E0h] [rbp+E0h]
  __int64 v81; // [rsp+1E8h] [rbp+E8h]
  __int64 *v82; // [rsp+1F0h] [rbp+F0h]
  __int64 v83; // [rsp+1F8h] [rbp+F8h]
  __int64 *v84; // [rsp+200h] [rbp+100h]
  __int64 v85; // [rsp+208h] [rbp+108h]
  int *v86; // [rsp+210h] [rbp+110h]
  __int64 v87; // [rsp+218h] [rbp+118h]
  int *v88; // [rsp+220h] [rbp+120h]
  __int64 v89; // [rsp+228h] [rbp+128h]
  __int64 *v90; // [rsp+230h] [rbp+130h]
  __int64 v91; // [rsp+238h] [rbp+138h]

  v6 = *a3;
  v39 = a2;
  v8 = a2;
  v35 = a4;
  v27 = 0LL;
  v40 = 0LL;
  v26 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  NtfsGetCorruptionTarget(v6, &v27);
  v14 = *(_DWORD *)(v13 + 28);
  v15 = *(_DWORD *)(v13 + 4);
  if ( v15 < v14 + 28
    || (v16 = v13 + (unsigned int)(v14 + 24), v15 < (unsigned int)*(unsigned __int16 *)(v16 + 2) + v14 + 24) )
  {
    v16 = 0LL;
  }
  if ( v16 )
  {
    do
    {
      if ( *(_WORD *)v16 )
      {
        if ( *(_WORD *)v16 == 3 )
        {
          v10 = *(_QWORD *)(v16 + 4);
          v11 = *(_QWORD *)(v16 + 12);
          v12 = *(_QWORD *)(v16 + 20);
          v40 = *(_QWORD *)(v16 + 28);
        }
      }
      else
      {
        v26 = *(_DWORD *)(v16 + 8);
      }
      v17 = v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13;
      if ( v15 < v17 + 4
        || v15 < (unsigned int)v16
               + *(unsigned __int16 *)(v16 + 2)
               + *(unsigned __int16 *)((unsigned int)v16 + *(unsigned __int16 *)(v16 + 2) - (_DWORD)v13 + v13 + 2)
               - (_DWORD)v13 )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = v13 + v17;
      }
    }
    while ( v16 );
    v8 = v39;
  }
  v18 = *(unsigned __int8 *)(a1 + 29) | (*(unsigned __int8 *)(a1 + 28) << 16);
  v19 = NtfsComputeCorruptionDescriptionSignature(v13);
  v20 = v19;
  v42 = a6;
  if ( !*(_BYTE *)(v8 + 9708) )
  {
    LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(v8, v8 + 9072, 1LL);
    v21 = *(unsigned int *)(v8 + 8656);
    if ( (unsigned int)v21 > 1 )
      LOBYTE(v19) = NtfsTelemetryVolumeInfoCritical(v8, v8 + 9224, v21);
    *(_BYTE *)(v8 + 9708) = 1;
  }
  _InterlockedIncrement(&dword_1C00948CC);
  if ( (unsigned int)dword_1C0094078 > 5 )
  {
    LOBYTE(v19) = tlgKeywordOn((__int64)&dword_1C0094078, 0x800000000000LL);
    if ( (_BYTE)v19 )
    {
      v22 = *a3;
      v48 = &v41;
      v50 = v8 + 7864;
      v28 = *(_DWORD *)(v8 + 8656);
      v52 = &v28;
      v54 = v8 + 8632;
      v56 = v8 + 8648;
      v29 = *(_DWORD *)(v8 + 4);
      v58 = &v29;
      v30 = *(_DWORD *)(v8 + 24);
      v60 = &v30;
      v31 = *(_DWORD *)(v8 + 6956);
      v62 = &v31;
      v32 = *(_DWORD *)(v8 + 6952);
      v64 = &v32;
      v41 = 0x1000000LL;
      v49 = 8LL;
      v51 = 16LL;
      v53 = 4LL;
      v55 = 16LL;
      v57 = 8LL;
      v59 = 4LL;
      v61 = 4LL;
      v63 = 4LL;
      v65 = 4LL;
      v24 = *(_WORD *)(v22 + 2);
      v66 = &v24;
      v67 = 2LL;
      v25 = *(_WORD *)(v22 + 24);
      v68 = &v25;
      v33 = v27;
      v70 = &v33;
      v72 = &v34;
      v36 = v35;
      v74 = &v36;
      v76 = &v42;
      v78 = &v43;
      v80 = &v44;
      v82 = &v45;
      v46 = v40;
      v69 = 2LL;
      v71 = 4LL;
      v34 = v20;
      v73 = 4LL;
      v75 = 4LL;
      v77 = 8LL;
      v43 = v10;
      v79 = 8LL;
      v44 = v11;
      v81 = 8LL;
      v45 = v12;
      v83 = 8LL;
      v84 = &v46;
      v37 = v26;
      v85 = 8LL;
      v86 = &v37;
      v87 = 4LL;
      v88 = &v38;
      LODWORD(v39) = a5;
      v90 = &v39;
      v38 = v18;
      v89 = 4LL;
      v91 = 4LL;
      LOBYTE(v19) = tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1C0094078,
                      (unsigned __int8 *)dword_1C006EA28,
                      0LL,
                      0LL,
                      0x18u,
                      (PEVENT_DATA_DESCRIPTOR)v47);
    }
  }
  return v19;
}
