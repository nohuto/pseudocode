/*
 * XREFs of AleInspectConnectRequestComplete @ 0x1C012FF90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C013189C (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0131900 (AlepCreateRedirectRecord.c)
 */

__int64 __fastcall AleInspectConnectRequestComplete(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        __int64 a6)
{
  __int64 v6; // rdi
  __int64 v7; // rsi
  _OWORD *v12; // rax
  _OWORD *v13; // rcx
  __int64 v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // r9
  int RedirectRecord; // edx
  _OWORD *v27; // rcx
  __int64 v28; // rdx
  _OWORD *v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int64 v43; // rax
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  _OWORD v55[20]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v56[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v57; // [rsp+1B0h] [rbp+B0h]

  v6 = *(_QWORD *)(a1 + 80);
  v7 = (__int64)a5;
  v57 = 0LL;
  memset(v56, 0, sizeof(v56));
  memset(v55, 0, sizeof(v55));
  if ( a5 )
  {
    v12 = a5;
    v13 = v55;
    v14 = 2LL;
    do
    {
      v15 = v12[1];
      *v13 = *v12;
      v16 = v12[2];
      v13[1] = v15;
      v17 = v12[3];
      v13[2] = v16;
      v18 = v12[4];
      v13[3] = v17;
      v19 = v12[5];
      v13[4] = v18;
      v20 = v12[6];
      v13[5] = v19;
      v21 = v12[7];
      v12 += 8;
      v13[6] = v20;
      v13 += 8;
      *(v13 - 1) = v21;
      --v14;
    }
    while ( v14 );
    v22 = v12[1];
    *v13 = *v12;
    v23 = v12[2];
    v13[1] = v22;
    v24 = v12[3];
    v13[2] = v23;
    v13[3] = v24;
  }
  *(_QWORD *)(a1 + 72) = a6;
  *(_BYTE *)(a1 + 65) = 1;
  *(_BYTE *)(a1 + 88) = 0;
  *(_DWORD *)(*((_QWORD *)a2 + 1) + 152LL) |= 4u;
  while ( 1 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    v25 = v7;
    if ( !v7 )
      v25 = a4;
    RedirectRecord = KfdClassify(*a2, a2, a3, v25, a1, v56);
    if ( RedirectRecord < 0 )
      break;
    if ( *(_BYTE *)(a1 + 88) )
      goto LABEL_18;
    v27 = *(_OWORD **)(a1 + 96);
    if ( !v27 )
    {
      if ( v7 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           *(PKSPIN_LOCK *)(v6 + 8),
                           (void *)(v6 + 176),
                           &v55[8],
                           *(__int64 *)&v55[18],
                           *((__int64 *)&v55[18] + 1),
                           *(__int64 *)&v55[19],
                           *(_QWORD *)(a1 + 104),
                           v6 + 312);
        if ( RedirectRecord >= 0 )
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v6 + 8) + 36LL), 0x2000u);
      }
      break;
    }
    v28 = 2LL;
    v29 = v55;
    v7 = *(_QWORD *)(a1 + 96);
    do
    {
      v30 = v27[1];
      *v29 = *v27;
      v31 = v27[2];
      v29[1] = v30;
      v32 = v27[3];
      v29[2] = v31;
      v33 = v27[4];
      v29[3] = v32;
      v34 = v27[5];
      v29[4] = v33;
      v35 = v27[6];
      v29[5] = v34;
      v36 = v27[7];
      v27 += 8;
      v29[6] = v35;
      v29 += 8;
      *(v29 - 1) = v36;
      --v28;
    }
    while ( v28 );
    v37 = v27[1];
    *v29 = *v27;
    v38 = v27[2];
    v29[1] = v37;
    v39 = v27[3];
    v29[2] = v38;
    v29[3] = v39;
  }
  v40 = v55[1];
  *(_OWORD *)(v6 + 48) = v55[0];
  *(_DWORD *)(v6 + 40) = RedirectRecord;
  v41 = v55[2];
  *(_OWORD *)(v6 + 64) = v40;
  *(_BYTE *)(v6 + 44) = v7 != 0;
  v42 = v55[3];
  v43 = *(_QWORD *)&v55[16];
  *(_OWORD *)(v6 + 80) = v41;
  *(_QWORD *)(v6 + 304) = v43;
  v44 = v55[4];
  *(_OWORD *)(v6 + 96) = v42;
  v45 = v55[5];
  *(_OWORD *)(v6 + 112) = v44;
  v46 = v55[6];
  *(_OWORD *)(v6 + 128) = v45;
  v47 = v55[7];
  *(_OWORD *)(v6 + 144) = v46;
  *(_OWORD *)(v6 + 176) = v55[8];
  v48 = v55[10];
  *(_OWORD *)(v6 + 160) = v47;
  *(_OWORD *)(v6 + 192) = v55[9];
  v49 = v55[11];
  *(_OWORD *)(v6 + 208) = v48;
  v50 = v55[12];
  *(_OWORD *)(v6 + 224) = v49;
  v51 = v55[13];
  *(_OWORD *)(v6 + 240) = v50;
  v52 = v55[14];
  *(_OWORD *)(v6 + 256) = v51;
  v53 = v55[15];
  *(_OWORD *)(v6 + 272) = v52;
  *(_OWORD *)(v6 + 288) = v53;
LABEL_18:
  AlepCleanupModifiedConnectRedirectLayerData(*(_QWORD *)(a1 + 96));
  return FeReleaseCalloutContextList(*(_QWORD *)(a1 + 72));
}
