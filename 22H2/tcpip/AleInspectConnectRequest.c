/*
 * XREFs of AleInspectConnectRequest @ 0x1C000FCE8
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00104A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1C0099270 (InetInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0121964 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C004B1D4 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C0126734 (WfpMarshalIncomingValues.c)
 *     AleGetOriginalAppId @ 0x1C012E3A8 (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C012FF9C (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0130000 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C0130A5C (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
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
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // xmm1_8
  int v22; // eax
  __int128 v23; // xmm0
  int v24; // eax
  __int64 v25; // xmm1_8
  __int128 v26; // xmm0
  int v27; // eax
  __int64 v28; // xmm1_8
  __int128 v29; // xmm0
  int v30; // eax
  __int64 v31; // xmm1_8
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  KSPIN_LOCK v35; // rax
  signed __int64 v36; // rax
  unsigned int v37; // r15d
  KSPIN_LOCK v38; // rcx
  void *v39; // rdx
  int v40; // eax
  KSPIN_LOCK v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  unsigned __int16 v45; // r10
  __int64 v46; // rax
  __int64 v47; // rax
  KSPIN_LOCK v48; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v50; // r15
  _OWORD *v51; // rax
  _OWORD *v52; // rcx
  __int64 v53; // rdx
  __int128 v54; // xmm1
  __int64 v55; // rax
  char v56; // cl
  unsigned int RedirectRecord; // eax
  __int64 v58; // rcx
  __int128 v59; // xmm1
  __int64 v60; // xmm1_8
  int v61; // eax
  __int128 v62; // xmm0
  __int64 v63; // xmm1_8
  int v64; // eax
  char v65; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v66; // [rsp+54h] [rbp-ACh]
  void *v67; // [rsp+58h] [rbp-A8h]
  __int128 v68; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v69; // [rsp+70h] [rbp-90h]
  __int64 v70; // [rsp+78h] [rbp-88h]
  _QWORD *v71; // [rsp+80h] [rbp-80h]
  _BYTE *v72; // [rsp+88h] [rbp-78h]
  __int128 v73; // [rsp+90h] [rbp-70h] BYREF
  __int128 v74; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v75; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v76; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v77[14]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v78[20]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v79[20]; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v80[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v81; // [rsp+3E0h] [rbp+2E0h]
  _BYTE v82[656]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v83; // [rsp+680h] [rbp+580h] BYREF
  __int128 *v84; // [rsp+688h] [rbp+588h]
  int v85; // [rsp+690h] [rbp+590h]
  __int128 *v86; // [rsp+698h] [rbp+598h]
  int v87; // [rsp+6A0h] [rbp+5A0h]
  __int64 v88; // [rsp+6A8h] [rbp+5A8h]
  int v89; // [rsp+6B0h] [rbp+5B0h]
  __int64 v90; // [rsp+6B8h] [rbp+5B8h]
  int v91; // [rsp+6C0h] [rbp+5C0h]
  __int64 v92; // [rsp+6C8h] [rbp+5C8h]
  int v93; // [rsp+6D0h] [rbp+5D0h]
  __int64 v94; // [rsp+6D8h] [rbp+5D8h]
  int v95; // [rsp+6E0h] [rbp+5E0h]
  char *v96; // [rsp+6E8h] [rbp+5E8h]
  int v97; // [rsp+6F0h] [rbp+5F0h]
  __int64 v98; // [rsp+6F8h] [rbp+5F8h]
  int v99; // [rsp+700h] [rbp+600h]
  __int64 v100; // [rsp+708h] [rbp+608h]
  int v101; // [rsp+710h] [rbp+610h]
  __int64 v102; // [rsp+718h] [rbp+618h]
  int v103; // [rsp+720h] [rbp+620h]
  __int128 *v104; // [rsp+728h] [rbp+628h]
  int v105; // [rsp+730h] [rbp+630h]
  void *v106; // [rsp+738h] [rbp+638h]
  int v107; // [rsp+740h] [rbp+640h]
  __int128 *v108; // [rsp+748h] [rbp+648h]
  int v109; // [rsp+750h] [rbp+650h]
  __int64 v110; // [rsp+758h] [rbp+658h]
  _BYTE v111[224]; // [rsp+760h] [rbp+660h] BYREF

  v12 = 0;
  v14 = 0LL;
  v71 = a10;
  v72 = a11;
  v70 = a12;
  v17 = *(_WORD *)Src == 2;
  v69 = a4;
  v65 = 0;
  v66 = !v17 + 66;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v68 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v66) )
    return 0LL;
  memset(v82, 0, sizeof(v82));
  memset(v79, 0, sizeof(v79));
  memset(v78, 0, sizeof(v78));
  memset(v77, 0, sizeof(v77));
  v81 = 0LL;
  memset(v80, 0, sizeof(v80));
  v19 = *a8;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v20 = *(_OWORD *)Src;
    v78[0] = *a8;
    v78[8] = v20;
    v79[11] = v20;
    v79[3] = v19;
  }
  else
  {
    v21 = *((_QWORD *)a8 + 2);
    v22 = *((_DWORD *)a8 + 6);
    v78[0] = *a8;
    v23 = *(_OWORD *)Src;
    DWORD2(v78[1]) = v22;
    v24 = Src[6];
    *(_QWORD *)&v78[1] = v21;
    v25 = *((_QWORD *)Src + 2);
    v78[8] = v23;
    v26 = *a8;
    DWORD2(v78[9]) = v24;
    v27 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v78[9] = v25;
    v28 = *((_QWORD *)a8 + 2);
    v79[3] = v26;
    v29 = *(_OWORD *)Src;
    DWORD2(v79[4]) = v27;
    v30 = Src[6];
    *(_QWORD *)&v79[4] = v28;
    v31 = *((_QWORD *)Src + 2);
    v79[11] = v29;
    *(_QWORD *)&v79[12] = v31;
    DWORD2(v79[12]) = v30;
  }
  if ( (SpinLock[8] & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext(SpinLock)) == 0 )
  {
    *((_QWORD *)&v79[1] + 1) = v69;
    *(_QWORD *)&v79[2] = a5;
    *((_QWORD *)&v79[0] + 1) = SpinLock;
    *(_QWORD *)&v79[1] = a3;
    if ( a2 )
    {
      v77[13] = *(_QWORD *)(a2 + 456);
    }
    else
    {
      v35 = *((_QWORD *)SpinLock + 54);
      if ( v35 )
        v36 = *(_QWORD *)(v35 + 456);
      else
        v36 = _InterlockedIncrement64(&gAleConnectRedirectConnectionCorrelationId);
      v77[13] = v36;
    }
    v37 = SpinLock[8] & 0x10;
    if ( (SpinLock[9] & 0x10000) != 0 || a2 )
      v37 |= 0x200000u;
    v38 = *((_QWORD *)SpinLock + 61);
    v39 = &gAleNullSid;
    *((_QWORD *)&v73 + 1) = *(_QWORD *)(v38 + 16);
    v40 = *(unsigned __int16 *)(v38 + 10);
    v41 = *((_QWORD *)SpinLock + 62);
    LODWORD(v73) = v40;
    *((_QWORD *)&v74 + 1) = v41 + 200;
    LODWORD(v74) = *(_DWORD *)(v41 + 64);
    if ( *(_QWORD *)(v41 + 256) )
      v39 = *(void **)(v41 + 256);
    v42 = *(_QWORD *)(v41 + 136);
    v67 = v39;
    if ( !v42 )
    {
LABEL_22:
      v87 = 0;
      v17 = *(_WORD *)a8 == 23;
      v84 = &v73;
      v86 = &v74;
      v83 = 37;
      v43 = 8LL;
      v85 = 38;
      if ( !v17 )
        v43 = 4LL;
      v89 = 7;
      v88 = (__int64)a8 + v43;
      v90 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v44 = *(unsigned __int8 *)(a7 + 4);
        v91 = 5;
      }
      else
      {
        v44 = *((unsigned __int16 *)a8 + 1);
        v91 = 3;
      }
      v45 = *(_WORD *)Src;
      v92 = v44;
      v95 = 1;
      v93 = 2;
      v94 = (unsigned __int8)a6;
      v46 = 2LL;
      if ( v45 != 23 )
        v46 = 1LL;
      v97 = 8;
      v96 = (char *)&Src[v46];
      v98 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v47 = *(unsigned __int8 *)(a7 + 5);
        v99 = 6;
      }
      else
      {
        v99 = 4;
        v47 = *((unsigned __int16 *)Src + 1);
      }
      v100 = v47;
      v102 = v37;
      v101 = 35;
      v103 = 37;
      if ( a2 )
      {
        v48 = a2;
      }
      else
      {
        v48 = *((_QWORD *)SpinLock + 54);
        if ( !v48 )
          goto LABEL_39;
      }
      OriginalAppId = AleGetOriginalAppId(v48, v39, 1LL);
      if ( OriginalAppId )
      {
        *((_QWORD *)&v75 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v75) = *(unsigned __int16 *)(OriginalAppId + 2);
        v104 = &v75;
        goto LABEL_40;
      }
LABEL_39:
      v104 = 0LL;
LABEL_40:
      v106 = v39;
      v108 = &v76;
      v110 = SpinLock[155];
      v105 = 44;
      v107 = 45;
      v109 = 47;
      WfpMarshalIncomingValues(v45, &v83, 14LL, v111);
      LOWORD(v68) = v66;
      *((_QWORD *)&v68 + 1) = v111;
      DWORD1(v68) = 14;
      AlepSetConnectRedirectLayerMetadata(SpinLock, a2, a7, v82);
      LOBYTE(v77[8]) = 1;
      v77[0] = AlepDuplicateConnectRequestInspectContext;
      v77[1] = AlepReleaseConnectRequestInspectContext;
      v50 = v78;
      v77[2] = AlepDuplicateConnectRedirectLayerData;
      v77[3] = AlepReleseConnectRedirectLayerData;
      v77[6] = AlepAllocateCloneConnectRedirectLayerData;
      v77[7] = AlepFreeCloneConnectRedirectLayerData;
      v77[4] = AleInspectConnectRequestComplete;
      v77[10] = v79;
      v77[5] = AlePostProcessClassify;
      do
      {
        v12 = KfdClassify(v66, &v68, v82, v50, v77, v80);
        if ( v12 < 0 )
          goto LABEL_47;
        if ( LOBYTE(v77[11]) )
        {
          v12 = 259;
          goto LABEL_60;
        }
        v51 = (_OWORD *)v77[12];
        if ( v77[12] )
        {
          v50 = (_OWORD *)v77[12];
          v52 = v78;
          v53 = 2LL;
          do
          {
            *v52 = *v51;
            v52[1] = v51[1];
            v52[2] = v51[2];
            v52[3] = v51[3];
            v52[4] = v51[4];
            v52[5] = v51[5];
            v52[6] = v51[6];
            v52 += 8;
            v54 = v51[7];
            v51 += 8;
            *(v52 - 1) = v54;
            --v53;
          }
          while ( v53 );
          *v52 = *v51;
          v52[1] = v51[1];
          v52[2] = v51[2];
          v55 = *((_QWORD *)v51 + 6);
          v77[12] = 0LL;
          v32 = 4LL;
          *((_QWORD *)v52 + 6) = v55;
          v56 = 1;
          BYTE1(v77[8]) = 1;
          v65 = 1;
          *(_DWORD *)(*((_QWORD *)&v68 + 1) + 152LL) |= 4u;
        }
        else
        {
LABEL_47:
          v56 = v65;
          if ( v65 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v50);
            v56 = v65;
          }
          v50 = 0LL;
        }
        if ( v12 < 0 )
          goto LABEL_60;
      }
      while ( v50 );
      if ( v56 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)SpinLock,
                           Src,
                           &v78[8],
                           *(__int64 *)&v78[18],
                           *((__int64 *)&v78[18] + 1),
                           *(__int64 *)&v78[19],
                           v77[13],
                           v70);
        v12 = RedirectRecord;
        if ( RedirectRecord )
        {
          v14 = WfpReportSysErrorAsNtStatus(v58, "AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x2000u);
          if ( *(_WORD *)Src == 2 )
          {
            v59 = v78[8];
            *a8 = v78[0];
            *(_OWORD *)Src = v59;
          }
          else
          {
            v60 = *(_QWORD *)&v78[1];
            v61 = DWORD2(v78[1]);
            *a8 = v78[0];
            v62 = v78[8];
            *((_QWORD *)a8 + 2) = v60;
            v63 = *(_QWORD *)&v78[9];
            *((_DWORD *)a8 + 6) = v61;
            v64 = DWORD2(v78[9]);
            *(_OWORD *)Src = v62;
            *((_QWORD *)Src + 2) = v63;
            Src[6] = v64;
          }
          *v71 = *(_QWORD *)&v78[16];
          *v72 = 1;
        }
      }
      goto LABEL_60;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 32LL), &v76);
    if ( !v14 )
    {
      v39 = v67;
      goto LABEL_22;
    }
  }
LABEL_60:
  WfpAleFreeMarshaledFqbnValue(&v76, v32, v33, v34);
  if ( !v14 )
    LODWORD(v14) = v12;
  AlepCleanupModifiedConnectRedirectLayerData(v77[12]);
  FeReleaseCalloutContextList(v77[9]);
  return (unsigned int)v14;
}
