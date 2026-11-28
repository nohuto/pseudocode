/*
 * XREFs of NtfsTelemetryVolumeSizeChange @ 0x1C025A458
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0022F44 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002BE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002BF38 (NtfsTelemetryPostVolumeInfo.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryVolumeSizeChange(
        __int128 **a1,
        __int64 a2,
        int a3,
        __int16 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v10; // r9
  __int16 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h] BYREF
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  int v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  __int64 v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  int *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  __int64 v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  __int64 v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  _DWORD *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  __int64 v36; // [rsp+100h] [rbp+0h]
  _DWORD v37[2]; // [rsp+108h] [rbp+8h] BYREF
  _DWORD *v38; // [rsp+110h] [rbp+10h]
  __int64 v39; // [rsp+118h] [rbp+18h]
  __int64 v40; // [rsp+120h] [rbp+20h]
  _DWORD v41[2]; // [rsp+128h] [rbp+28h] BYREF
  int *v42; // [rsp+130h] [rbp+30h]
  __int64 v43; // [rsp+138h] [rbp+38h]
  __int128 *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  __int64 v46; // [rsp+150h] [rbp+50h]
  __int64 v47; // [rsp+158h] [rbp+58h]
  int *v48; // [rsp+160h] [rbp+60h]
  __int64 v49; // [rsp+168h] [rbp+68h]
  __int16 *v50; // [rsp+170h] [rbp+70h]
  __int64 v51; // [rsp+178h] [rbp+78h]
  __int64 *v52; // [rsp+180h] [rbp+80h]
  __int64 v53; // [rsp+188h] [rbp+88h]
  __int16 *v54; // [rsp+190h] [rbp+90h]
  __int64 v55; // [rsp+198h] [rbp+98h]
  __int64 v56; // [rsp+1A0h] [rbp+A0h]
  __int64 v57; // [rsp+1A8h] [rbp+A8h]
  int *v58; // [rsp+1B0h] [rbp+B0h]
  __int64 v59; // [rsp+1B8h] [rbp+B8h]
  int *v60; // [rsp+1C0h] [rbp+C0h]
  __int64 v61; // [rsp+1C8h] [rbp+C8h]

  if ( a1 && *a1 )
    v20 = **a1;
  else
    v20 = 0LL;
  NtfsTelemetryPostVolumeInfo(a2);
  if ( (unsigned int)dword_1C0096078 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0096078, 0x400000000000LL) )
    {
      v18 = 0x1000000LL;
      v22 = &v18;
      v24 = a2 + 7864;
      v13 = *(_DWORD *)(a2 + 8656);
      v26 = &v13;
      v28 = a2 + 8632;
      v30 = a2 + 8648;
      v32 = a2 + 7848;
      v34 = v37;
      v36 = *(_QWORD *)(a2 + 6720);
      v37[0] = *(unsigned __int16 *)(a2 + 6712);
      v38 = v41;
      v40 = *(_QWORD *)(a2 + 6736);
      v41[0] = *(unsigned __int16 *)(a2 + 6728);
      v14 = *(_DWORD *)(a2 + 6708);
      v42 = &v14;
      v44 = &v20;
      v46 = a2 + 7880;
      v48 = &v15;
      v50 = &v11;
      v19 = a5;
      v52 = &v19;
      v54 = &v12;
      v56 = a7;
      v16 = *(_DWORD *)(a2 + 4);
      v58 = &v16;
      v17 = *(_DWORD *)(a2 + 24);
      v60 = &v17;
      v23 = 8LL;
      v25 = 16LL;
      v27 = v10;
      v29 = 16LL;
      v31 = 8LL;
      v33 = 16LL;
      v35 = 2LL;
      v37[1] = 0;
      v39 = 2LL;
      v41[1] = 0;
      v43 = v10;
      v45 = 16LL;
      v47 = 16LL;
      v15 = a3;
      v49 = v10;
      v11 = a4;
      v51 = 2LL;
      v53 = 8LL;
      v12 = v10;
      v55 = 2LL;
      v57 = 32LL;
      v59 = v10;
      v61 = v10;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0096078,
        (unsigned __int8 *)dword_1C006EF63,
        0LL,
        0LL,
        0x16u,
        (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
}
