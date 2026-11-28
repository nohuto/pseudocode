/*
 * XREFs of NtfsTelemetryUsnEnableRanges @ 0x1C0254D58
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0026C20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     _tlgCreate1Sz_char @ 0x1C0054920 (_tlgCreate1Sz_char.c)
 */

char __fastcall NtfsTelemetryUsnEnableRanges(__int64 a1, __int64 a2, int *a3, int *a4, int *a5)
{
  __int128 *ActivityIdThread; // rax
  __int128 v9; // xmm0
  __int128 *v10; // rbx
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const CHAR *v13; // r9
  int v14; // ecx
  int v15; // [rsp+38h] [rbp-D0h] BYREF
  int v16; // [rsp+3Ch] [rbp-CCh] BYREF
  int v17; // [rsp+40h] [rbp-C8h] BYREF
  int v18; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h] BYREF
  __int64 v27; // [rsp+88h] [rbp-80h] BYREF
  __int64 v28; // [rsp+90h] [rbp-78h] BYREF
  __int64 v29; // [rsp+98h] [rbp-70h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD v31[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v33[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v34; // [rsp+F8h] [rbp-10h]
  __int64 v35; // [rsp+100h] [rbp-8h]
  __int128 *v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  __int64 v38; // [rsp+118h] [rbp+10h]
  __int64 v39; // [rsp+120h] [rbp+18h]
  int *v40; // [rsp+128h] [rbp+20h]
  __int64 v41; // [rsp+130h] [rbp+28h]
  __int64 v42; // [rsp+138h] [rbp+30h]
  __int64 v43; // [rsp+140h] [rbp+38h]
  __int64 v44; // [rsp+148h] [rbp+40h]
  __int64 v45; // [rsp+150h] [rbp+48h]
  _BYTE v46[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v47; // [rsp+168h] [rbp+60h]
  __int64 v48; // [rsp+170h] [rbp+68h]
  __int64 *v49; // [rsp+178h] [rbp+70h]
  __int64 v50; // [rsp+180h] [rbp+78h]
  __int64 *v51; // [rsp+188h] [rbp+80h]
  __int64 v52; // [rsp+190h] [rbp+88h]
  int *v53; // [rsp+198h] [rbp+90h]
  __int64 v54; // [rsp+1A0h] [rbp+98h]
  __int64 *v55; // [rsp+1A8h] [rbp+A0h]
  __int64 v56; // [rsp+1B0h] [rbp+A8h]
  __int64 *v57; // [rsp+1B8h] [rbp+B0h]
  __int64 v58; // [rsp+1C0h] [rbp+B8h]
  int *v59; // [rsp+1C8h] [rbp+C0h]
  __int64 v60; // [rsp+1D0h] [rbp+C8h]
  __int64 *v61; // [rsp+1D8h] [rbp+D0h]
  __int64 v62; // [rsp+1E0h] [rbp+D8h]
  __int64 *v63; // [rsp+1E8h] [rbp+E0h]
  __int64 v64; // [rsp+1F0h] [rbp+E8h]
  __int64 *v65; // [rsp+1F8h] [rbp+F0h]
  __int64 v66; // [rsp+200h] [rbp+F8h]
  __int64 *v67; // [rsp+208h] [rbp+100h]
  __int64 v68; // [rsp+210h] [rbp+108h]
  __int64 *v69; // [rsp+218h] [rbp+110h]
  __int64 v70; // [rsp+220h] [rbp+118h]
  __int64 *v71; // [rsp+228h] [rbp+120h]
  __int64 v72; // [rsp+230h] [rbp+128h]
  __int64 *v73; // [rsp+238h] [rbp+130h]
  __int64 v74; // [rsp+240h] [rbp+138h]
  _OWORD *v75; // [rsp+248h] [rbp+140h]
  __int64 v76; // [rsp+250h] [rbp+148h]

  v32 = 0LL;
  memset((char *)v31 + 8, 0, 24);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v9 = *ActivityIdThread;
    *((_QWORD *)&v31[0] + 1) = &v31[1];
    v10 = &v31[1];
    v31[1] = v9;
  }
  else
  {
    v10 = &v32;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( (unsigned int)dword_1C0094078 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1C0094078, 0x400000000000LL);
    if ( result )
    {
      v20 = 0x1000000LL;
      v34 = &v20;
      v35 = 8LL;
      v38 = a2 + 7864;
      v15 = *(_DWORD *)(a2 + 8656);
      v40 = &v15;
      v42 = a2 + 8632;
      v44 = a2 + 8648;
      v36 = v10;
      v37 = 16LL;
      v39 = 16LL;
      v41 = 4LL;
      v43 = 16LL;
      v45 = 8LL;
      tlgCreate1Sz_char((__int64)v46, v13);
      v14 = *a3;
      v47 = &v16;
      v21 = *((_QWORD *)a3 + 1);
      v49 = &v21;
      v22 = *((_QWORD *)a3 + 2);
      v51 = &v22;
      v16 = v14;
      v48 = 4LL;
      v50 = 8LL;
      v52 = 8LL;
      v17 = *a5;
      v53 = &v17;
      v23 = *((_QWORD *)a5 + 1);
      v55 = &v23;
      v24 = *((_QWORD *)a5 + 2);
      v57 = &v24;
      v18 = *a4;
      v59 = &v18;
      v25 = *((_QWORD *)a4 + 1);
      v61 = &v25;
      v26 = *((_QWORD *)a4 + 2);
      v63 = &v26;
      LODWORD(v19) = *(_DWORD *)(a2 + 8048);
      v65 = &v19;
      v27 = *(_QWORD *)(a2 + 8056);
      v67 = &v27;
      v28 = *(_QWORD *)(a2 + 8064);
      v54 = 4LL;
      v56 = 8LL;
      v58 = 8LL;
      v60 = 4LL;
      v62 = 8LL;
      v64 = 8LL;
      v66 = 4LL;
      v68 = 8LL;
      v70 = 8LL;
      v69 = &v28;
      v29 = *(_QWORD *)(a2 + 1896);
      v72 = 8LL;
      v71 = &v29;
      v30 = *(_QWORD *)(a2 + 1904);
      v73 = &v30;
      *(_QWORD *)&v31[0] = *(_QWORD *)(a2 + 1912);
      v75 = v31;
      v74 = 8LL;
      v76 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C0094078,
               (unsigned __int8 *)dword_1C006CB24,
               0LL,
               0LL,
               0x18u,
               (PEVENT_DATA_DESCRIPTOR)v33);
    }
  }
  return result;
}
