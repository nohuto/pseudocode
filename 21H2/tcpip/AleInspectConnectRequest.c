/*
 * XREFs of AleInspectConnectRequest @ 0x1C0064238
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00649F0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1C009B120 (InetInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01230D4 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C001E2B4 (WfpAleFreeMarshaledFqbnValue.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0127EC4 (WfpMarshalIncomingValues.c)
 *     AleGetOriginalAppId @ 0x1C012FC08 (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C013189C (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0131900 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C013235C (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleInspectConnectRequest(
        unsigned int *SpinLock,
        KSPIN_LOCK a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int128 *a8,
        _DWORD *Src,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  int v12; // esi
  __int64 v14; // r12
  bool v17; // zf
  __int64 v19; // rdx
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // xmm1_8
  int v23; // eax
  __int128 v24; // xmm0
  int v25; // eax
  __int64 v26; // xmm1_8
  __int128 v27; // xmm0
  int v28; // eax
  __int64 v29; // xmm1_8
  __int128 v30; // xmm0
  int v31; // eax
  __int64 v32; // xmm1_8
  KSPIN_LOCK v33; // rax
  signed __int64 v34; // rax
  unsigned int v35; // r15d
  KSPIN_LOCK v36; // rcx
  void *v37; // rdx
  int v38; // eax
  KSPIN_LOCK v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  unsigned __int16 v43; // r10
  __int64 v44; // rax
  __int64 v45; // rax
  KSPIN_LOCK v46; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v48; // r15
  _OWORD *v49; // rax
  _OWORD *v50; // rcx
  __int64 v51; // rdx
  __int128 v52; // xmm1
  __int64 v53; // rax
  char v54; // cl
  unsigned int RedirectRecord; // eax
  __int64 v56; // rcx
  __int128 v57; // xmm1
  __int64 v58; // xmm1_8
  int v59; // eax
  __int128 v60; // xmm0
  __int64 v61; // xmm1_8
  int v62; // eax
  char v63; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v64; // [rsp+54h] [rbp-ACh]
  void *v65; // [rsp+58h] [rbp-A8h]
  __int128 v66; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v67; // [rsp+70h] [rbp-90h]
  __int64 v68; // [rsp+78h] [rbp-88h]
  _QWORD *v69; // [rsp+80h] [rbp-80h]
  _BYTE *v70; // [rsp+88h] [rbp-78h]
  __int128 v71; // [rsp+90h] [rbp-70h] BYREF
  __int128 v72; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v73; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v74; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v75[14]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v76[20]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v77[20]; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v78[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v79; // [rsp+3E0h] [rbp+2E0h]
  _BYTE v80[656]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v81; // [rsp+680h] [rbp+580h] BYREF
  __int128 *v82; // [rsp+688h] [rbp+588h]
  int v83; // [rsp+690h] [rbp+590h]
  __int128 *v84; // [rsp+698h] [rbp+598h]
  int v85; // [rsp+6A0h] [rbp+5A0h]
  __int64 v86; // [rsp+6A8h] [rbp+5A8h]
  int v87; // [rsp+6B0h] [rbp+5B0h]
  __int64 v88; // [rsp+6B8h] [rbp+5B8h]
  int v89; // [rsp+6C0h] [rbp+5C0h]
  __int64 v90; // [rsp+6C8h] [rbp+5C8h]
  int v91; // [rsp+6D0h] [rbp+5D0h]
  __int64 v92; // [rsp+6D8h] [rbp+5D8h]
  int v93; // [rsp+6E0h] [rbp+5E0h]
  char *v94; // [rsp+6E8h] [rbp+5E8h]
  int v95; // [rsp+6F0h] [rbp+5F0h]
  __int64 v96; // [rsp+6F8h] [rbp+5F8h]
  int v97; // [rsp+700h] [rbp+600h]
  __int64 v98; // [rsp+708h] [rbp+608h]
  int v99; // [rsp+710h] [rbp+610h]
  __int64 v100; // [rsp+718h] [rbp+618h]
  int v101; // [rsp+720h] [rbp+620h]
  __int128 *v102; // [rsp+728h] [rbp+628h]
  int v103; // [rsp+730h] [rbp+630h]
  void *v104; // [rsp+738h] [rbp+638h]
  int v105; // [rsp+740h] [rbp+640h]
  __int128 *v106; // [rsp+748h] [rbp+648h]
  int v107; // [rsp+750h] [rbp+650h]
  __int64 v108; // [rsp+758h] [rbp+658h]
  _BYTE v109[224]; // [rsp+760h] [rbp+660h] BYREF

  v12 = 0;
  v14 = 0LL;
  v69 = a10;
  v70 = a11;
  v68 = a12;
  v17 = *(_WORD *)Src == 2;
  v67 = a4;
  v63 = 0;
  v64 = !v17 + 66;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v66 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v64) )
    return 0LL;
  memset(v80, 0, sizeof(v80));
  memset(v77, 0, sizeof(v77));
  memset(v76, 0, sizeof(v76));
  memset(v75, 0, sizeof(v75));
  v79 = 0LL;
  memset(v78, 0, sizeof(v78));
  v20 = *a8;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v21 = *(_OWORD *)Src;
    v76[0] = *a8;
    v76[8] = v21;
    v77[11] = v21;
    v77[3] = v20;
  }
  else
  {
    v22 = *((_QWORD *)a8 + 2);
    v23 = *((_DWORD *)a8 + 6);
    v76[0] = *a8;
    v24 = *(_OWORD *)Src;
    DWORD2(v76[1]) = v23;
    v25 = Src[6];
    *(_QWORD *)&v76[1] = v22;
    v26 = *((_QWORD *)Src + 2);
    v76[8] = v24;
    v27 = *a8;
    DWORD2(v76[9]) = v25;
    v28 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v76[9] = v26;
    v29 = *((_QWORD *)a8 + 2);
    v77[3] = v27;
    v30 = *(_OWORD *)Src;
    DWORD2(v77[4]) = v28;
    v31 = Src[6];
    *(_QWORD *)&v77[4] = v29;
    v32 = *((_QWORD *)Src + 2);
    v77[11] = v30;
    *(_QWORD *)&v77[12] = v32;
    DWORD2(v77[12]) = v31;
  }
  if ( (SpinLock[8] & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext(SpinLock, v19)) == 0 )
  {
    *((_QWORD *)&v77[1] + 1) = v67;
    *(_QWORD *)&v77[2] = a5;
    *((_QWORD *)&v77[0] + 1) = SpinLock;
    *(_QWORD *)&v77[1] = a3;
    if ( a2 )
    {
      v75[13] = *(_QWORD *)(a2 + 456);
    }
    else
    {
      v33 = *((_QWORD *)SpinLock + 54);
      if ( v33 )
        v34 = *(_QWORD *)(v33 + 456);
      else
        v34 = _InterlockedIncrement64(&gAleConnectRedirectConnectionCorrelationId);
      v75[13] = v34;
    }
    v35 = SpinLock[8] & 0x10;
    if ( (SpinLock[9] & 0x10000) != 0 || a2 )
      v35 |= 0x200000u;
    v36 = *((_QWORD *)SpinLock + 61);
    v37 = &gAleNullSid;
    *((_QWORD *)&v71 + 1) = *(_QWORD *)(v36 + 16);
    v38 = *(unsigned __int16 *)(v36 + 10);
    v39 = *((_QWORD *)SpinLock + 62);
    LODWORD(v71) = v38;
    *((_QWORD *)&v72 + 1) = v39 + 200;
    LODWORD(v72) = *(_DWORD *)(v39 + 64);
    if ( *(_QWORD *)(v39 + 256) )
      v37 = *(void **)(v39 + 256);
    v40 = *(_QWORD *)(v39 + 136);
    v65 = v37;
    if ( !v40 )
    {
LABEL_22:
      v85 = 0;
      v17 = *(_WORD *)a8 == 23;
      v82 = &v71;
      v84 = &v72;
      v81 = 37;
      v41 = 8LL;
      v83 = 38;
      if ( !v17 )
        v41 = 4LL;
      v87 = 7;
      v86 = (__int64)a8 + v41;
      v88 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v42 = *(unsigned __int8 *)(a7 + 4);
        v89 = 5;
      }
      else
      {
        v42 = *((unsigned __int16 *)a8 + 1);
        v89 = 3;
      }
      v43 = *(_WORD *)Src;
      v90 = v42;
      v93 = 1;
      v91 = 2;
      v92 = (unsigned __int8)a6;
      v44 = 2LL;
      if ( v43 != 23 )
        v44 = 1LL;
      v95 = 8;
      v94 = (char *)&Src[v44];
      v96 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v45 = *(unsigned __int8 *)(a7 + 5);
        v97 = 6;
      }
      else
      {
        v97 = 4;
        v45 = *((unsigned __int16 *)Src + 1);
      }
      v98 = v45;
      v100 = v35;
      v99 = 35;
      v101 = 37;
      if ( a2 )
      {
        v46 = a2;
      }
      else
      {
        v46 = *((_QWORD *)SpinLock + 54);
        if ( !v46 )
          goto LABEL_39;
      }
      OriginalAppId = AleGetOriginalAppId(v46);
      if ( OriginalAppId )
      {
        *((_QWORD *)&v73 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v73) = *(unsigned __int16 *)(OriginalAppId + 2);
        v102 = &v73;
        goto LABEL_40;
      }
LABEL_39:
      v102 = 0LL;
LABEL_40:
      v104 = v37;
      v106 = &v74;
      v108 = SpinLock[155];
      v103 = 44;
      v105 = 45;
      v107 = 47;
      WfpMarshalIncomingValues(v43, &v81, 14LL, v109);
      LOWORD(v66) = v64;
      *((_QWORD *)&v66 + 1) = v109;
      DWORD1(v66) = 14;
      AlepSetConnectRedirectLayerMetadata(SpinLock, a2, a7, v80);
      LOBYTE(v75[8]) = 1;
      v75[0] = AlepDuplicateConnectRequestInspectContext;
      v75[1] = AlepReleaseConnectRequestInspectContext;
      v48 = v76;
      v75[2] = AlepDuplicateConnectRedirectLayerData;
      v75[3] = AlepReleseConnectRedirectLayerData;
      v75[6] = AlepAllocateCloneConnectRedirectLayerData;
      v75[7] = AlepFreeCloneConnectRedirectLayerData;
      v75[4] = AleInspectConnectRequestComplete;
      v75[10] = v77;
      v75[5] = AlePostProcessClassify;
      do
      {
        v12 = KfdClassify(v64, &v66, v80, v48, v75, v78);
        if ( v12 < 0 )
          goto LABEL_47;
        if ( LOBYTE(v75[11]) )
        {
          v12 = 259;
          goto LABEL_60;
        }
        v49 = (_OWORD *)v75[12];
        if ( v75[12] )
        {
          v48 = (_OWORD *)v75[12];
          v50 = v76;
          v51 = 2LL;
          do
          {
            *v50 = *v49;
            v50[1] = v49[1];
            v50[2] = v49[2];
            v50[3] = v49[3];
            v50[4] = v49[4];
            v50[5] = v49[5];
            v50[6] = v49[6];
            v50 += 8;
            v52 = v49[7];
            v49 += 8;
            *(v50 - 1) = v52;
            --v51;
          }
          while ( v51 );
          *v50 = *v49;
          v50[1] = v49[1];
          v50[2] = v49[2];
          v53 = *((_QWORD *)v49 + 6);
          v75[12] = 0LL;
          *((_QWORD *)v50 + 6) = v53;
          v54 = 1;
          BYTE1(v75[8]) = 1;
          v63 = 1;
          *(_DWORD *)(*((_QWORD *)&v66 + 1) + 152LL) |= 4u;
        }
        else
        {
LABEL_47:
          v54 = v63;
          if ( v63 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v48);
            v54 = v63;
          }
          v48 = 0LL;
        }
        if ( v12 < 0 )
          goto LABEL_60;
      }
      while ( v48 );
      if ( v54 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)SpinLock,
                           Src,
                           &v76[8],
                           *(__int64 *)&v76[18],
                           *((__int64 *)&v76[18] + 1),
                           *(__int64 *)&v76[19],
                           v75[13],
                           v68);
        v12 = RedirectRecord;
        if ( RedirectRecord )
        {
          v14 = WfpReportSysErrorAsNtStatus(v56, "AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x2000u);
          if ( *(_WORD *)Src == 2 )
          {
            v57 = v76[8];
            *a8 = v76[0];
            *(_OWORD *)Src = v57;
          }
          else
          {
            v58 = *(_QWORD *)&v76[1];
            v59 = DWORD2(v76[1]);
            *a8 = v76[0];
            v60 = v76[8];
            *((_QWORD *)a8 + 2) = v58;
            v61 = *(_QWORD *)&v76[9];
            *((_DWORD *)a8 + 6) = v59;
            v62 = DWORD2(v76[9]);
            *(_OWORD *)Src = v60;
            *((_QWORD *)Src + 2) = v61;
            Src[6] = v62;
          }
          *v69 = *(_QWORD *)&v76[16];
          *v70 = 1;
        }
      }
      goto LABEL_60;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL), &v74);
    if ( !v14 )
    {
      v37 = v65;
      goto LABEL_22;
    }
  }
LABEL_60:
  WfpAleFreeMarshaledFqbnValue((__int64)&v74);
  if ( !v14 )
    LODWORD(v14) = v12;
  AlepCleanupModifiedConnectRedirectLayerData(v75[12]);
  FeReleaseCalloutContextList(v75[9]);
  return (unsigned int)v14;
}
