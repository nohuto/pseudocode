/*
 * XREFs of AleInspectConnectRequest @ 0x1C005C354
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005BF80 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1C008FA00 (InetInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01233E8 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0008840 (WfpAleFreeMarshaledFqbnValue.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpMarshalIncomingValues @ 0x1C01281A4 (WfpMarshalIncomingValues.c)
 *     AleGetOriginalAppId @ 0x1C012FE60 (AleGetOriginalAppId.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C0131A5C (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AlepCreateRedirectRecord @ 0x1C0131AC0 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x1C013251C (AlepSetConnectRedirectLayerMetadata.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01329F4 (WfpAleMarshalFqbnValue.c)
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
  __int64 v14; // r15
  bool v16; // zf
  _OWORD *v18; // r13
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
  unsigned int v32; // r12d
  KSPIN_LOCK v33; // rcx
  void *v34; // rdx
  int v35; // eax
  KSPIN_LOCK v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned __int16 v40; // r10
  __int64 v41; // rax
  __int64 v42; // rax
  KSPIN_LOCK v43; // rcx
  __int64 OriginalAppId; // rax
  _OWORD *v45; // rax
  _OWORD *v46; // rcx
  __int64 v47; // rdx
  __int128 v48; // xmm1
  __int64 v49; // rax
  char v50; // cl
  unsigned int RedirectRecord; // eax
  __int64 v52; // rcx
  __int128 v53; // xmm1
  __int64 v54; // xmm1_8
  int v55; // eax
  __int128 v56; // xmm0
  __int64 v57; // xmm1_8
  int v58; // eax
  char v59; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v60; // [rsp+44h] [rbp-BCh]
  void *v61; // [rsp+48h] [rbp-B8h]
  __int128 v63; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+68h] [rbp-98h]
  __int64 v65; // [rsp+70h] [rbp-90h]
  _QWORD *v66; // [rsp+78h] [rbp-88h]
  _BYTE *v67; // [rsp+80h] [rbp-80h]
  __int128 v68; // [rsp+88h] [rbp-78h] BYREF
  __int128 v69; // [rsp+98h] [rbp-68h] BYREF
  __int128 v70; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v71; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v72[14]; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v73[20]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v74[20]; // [rsp+280h] [rbp+180h] BYREF
  _OWORD v75[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int64 v76; // [rsp+3E0h] [rbp+2E0h]
  _BYTE v77[640]; // [rsp+3F0h] [rbp+2F0h] BYREF
  int v78; // [rsp+670h] [rbp+570h] BYREF
  __int128 *v79; // [rsp+678h] [rbp+578h]
  int v80; // [rsp+680h] [rbp+580h]
  __int128 *v81; // [rsp+688h] [rbp+588h]
  int v82; // [rsp+690h] [rbp+590h]
  __int64 v83; // [rsp+698h] [rbp+598h]
  int v84; // [rsp+6A0h] [rbp+5A0h]
  __int64 v85; // [rsp+6A8h] [rbp+5A8h]
  int v86; // [rsp+6B0h] [rbp+5B0h]
  __int64 v87; // [rsp+6B8h] [rbp+5B8h]
  int v88; // [rsp+6C0h] [rbp+5C0h]
  __int64 v89; // [rsp+6C8h] [rbp+5C8h]
  int v90; // [rsp+6D0h] [rbp+5D0h]
  char *v91; // [rsp+6D8h] [rbp+5D8h]
  int v92; // [rsp+6E0h] [rbp+5E0h]
  __int64 v93; // [rsp+6E8h] [rbp+5E8h]
  int v94; // [rsp+6F0h] [rbp+5F0h]
  __int64 v95; // [rsp+6F8h] [rbp+5F8h]
  int v96; // [rsp+700h] [rbp+600h]
  __int64 v97; // [rsp+708h] [rbp+608h]
  int v98; // [rsp+710h] [rbp+610h]
  __int128 *v99; // [rsp+718h] [rbp+618h]
  int v100; // [rsp+720h] [rbp+620h]
  void *v101; // [rsp+728h] [rbp+628h]
  int v102; // [rsp+730h] [rbp+630h]
  __int128 *v103; // [rsp+738h] [rbp+638h]
  int v104; // [rsp+740h] [rbp+640h]
  __int64 v105; // [rsp+748h] [rbp+648h]
  _BYTE v106[224]; // [rsp+750h] [rbp+650h] BYREF

  v12 = 0;
  v14 = 0LL;
  v66 = a10;
  v67 = a11;
  v65 = a12;
  v16 = *(_WORD *)Src == 2;
  v64 = a4;
  v59 = 0;
  v60 = !v16 + 66;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v63 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(v60) )
    return 0LL;
  memset(v77, 0, sizeof(v77));
  memset(v74, 0, sizeof(v74));
  memset(v73, 0, sizeof(v73));
  v18 = v73;
  memset(v72, 0, 0x68uLL);
  v76 = 0LL;
  memset(v75, 0, sizeof(v75));
  v19 = *a8;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v20 = *(_OWORD *)Src;
    v73[0] = *a8;
    v73[8] = v20;
    v74[11] = v20;
    v74[3] = v19;
  }
  else
  {
    v21 = *((_QWORD *)a8 + 2);
    v22 = *((_DWORD *)a8 + 6);
    v73[0] = *a8;
    v23 = *(_OWORD *)Src;
    DWORD2(v73[1]) = v22;
    v24 = Src[6];
    *(_QWORD *)&v73[1] = v21;
    v25 = *((_QWORD *)Src + 2);
    v73[8] = v23;
    v26 = *a8;
    DWORD2(v73[9]) = v24;
    v27 = *((_DWORD *)a8 + 6);
    *(_QWORD *)&v73[9] = v25;
    v28 = *((_QWORD *)a8 + 2);
    v74[3] = v26;
    v29 = *(_OWORD *)Src;
    DWORD2(v74[4]) = v27;
    v30 = Src[6];
    *(_QWORD *)&v74[4] = v28;
    v31 = *((_QWORD *)Src + 2);
    v74[11] = v29;
    *(_QWORD *)&v74[12] = v31;
    DWORD2(v74[12]) = v30;
  }
  if ( (SpinLock[8] & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext((__int64)SpinLock)) == 0 )
  {
    *(_QWORD *)&v74[1] = a3;
    v32 = SpinLock[8] & 0x10;
    *((_QWORD *)&v74[1] + 1) = v64;
    v16 = (SpinLock[9] & 0x10000) == 0;
    *((_QWORD *)&v74[0] + 1) = SpinLock;
    *(_QWORD *)&v74[2] = a5;
    if ( !v16 || a2 )
      v32 |= 0x200000u;
    v33 = *((_QWORD *)SpinLock + 61);
    v34 = &gAleNullSid;
    *((_QWORD *)&v68 + 1) = *(_QWORD *)(v33 + 16);
    v35 = *(unsigned __int16 *)(v33 + 10);
    v36 = *((_QWORD *)SpinLock + 62);
    LODWORD(v68) = v35;
    *((_QWORD *)&v69 + 1) = v36 + 136;
    LODWORD(v69) = *(_DWORD *)(v36 + 48);
    if ( *(_QWORD *)(v36 + 200) )
      v34 = *(void **)(v36 + 200);
    v37 = *(_QWORD *)(v36 + 96);
    v61 = v34;
    if ( !v37 )
    {
LABEL_16:
      v82 = 0;
      v16 = *(_WORD *)a8 == 23;
      v79 = &v68;
      v81 = &v69;
      v78 = 37;
      v80 = 38;
      v38 = 8LL;
      v84 = 7;
      if ( !v16 )
        v38 = 4LL;
      v85 = 1LL;
      v83 = (__int64)a8 + v38;
      if ( a6 == 1 || a6 == 58 )
      {
        v39 = *(unsigned __int8 *)(a7 + 4);
        v86 = 5;
      }
      else
      {
        v39 = *((unsigned __int16 *)a8 + 1);
        v86 = 3;
      }
      v40 = *(_WORD *)Src;
      v87 = v39;
      v90 = 1;
      v88 = 2;
      v89 = (unsigned __int8)a6;
      v41 = 2LL;
      if ( v40 != 23 )
        v41 = 1LL;
      v92 = 8;
      v91 = (char *)&Src[v41];
      v93 = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v42 = *(unsigned __int8 *)(a7 + 5);
        v94 = 6;
      }
      else
      {
        v94 = 4;
        v42 = *((unsigned __int16 *)Src + 1);
      }
      v95 = v42;
      v96 = 35;
      v97 = v32;
      v98 = 37;
      if ( a2 )
      {
        v43 = a2;
      }
      else
      {
        v43 = *((_QWORD *)SpinLock + 54);
        if ( !v43 )
          goto LABEL_33;
      }
      OriginalAppId = AleGetOriginalAppId(v43, v34, 1LL);
      if ( OriginalAppId )
      {
        *((_QWORD *)&v70 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v70) = *(unsigned __int16 *)(OriginalAppId + 2);
        v99 = &v70;
        goto LABEL_34;
      }
LABEL_33:
      v99 = 0LL;
LABEL_34:
      v101 = v34;
      v103 = &v71;
      v105 = SpinLock[155];
      v100 = 44;
      v102 = 45;
      v104 = 47;
      WfpMarshalIncomingValues(v40, &v78, 14LL, v106);
      LOWORD(v63) = v60;
      *((_QWORD *)&v63 + 1) = v106;
      DWORD1(v63) = 14;
      AlepSetConnectRedirectLayerMetadata(SpinLock, a2, a7, v77);
      LOBYTE(v72[8]) = 1;
      v72[0] = AlepDuplicateConnectRequestInspectContext;
      v72[1] = AlepReleaseConnectRequestInspectContext;
      v72[2] = AlepDuplicateConnectRedirectLayerData;
      v72[3] = AlepReleseConnectRedirectLayerData;
      v72[6] = AlepAllocateCloneConnectRedirectLayerData;
      v72[7] = AlepFreeCloneConnectRedirectLayerData;
      v72[4] = AleInspectConnectRequestComplete;
      v72[10] = v74;
      v72[5] = AlePostProcessClassify;
      do
      {
        v12 = KfdClassify(v60, &v63, v77, v18, v72, v75);
        if ( v12 < 0 )
          goto LABEL_41;
        if ( LOBYTE(v72[11]) )
        {
          v12 = 259;
          goto LABEL_54;
        }
        v45 = (_OWORD *)v72[12];
        if ( v72[12] )
        {
          v18 = (_OWORD *)v72[12];
          v46 = v73;
          v47 = 2LL;
          do
          {
            *v46 = *v45;
            v46[1] = v45[1];
            v46[2] = v45[2];
            v46[3] = v45[3];
            v46[4] = v45[4];
            v46[5] = v45[5];
            v46[6] = v45[6];
            v46 += 8;
            v48 = v45[7];
            v45 += 8;
            *(v46 - 1) = v48;
            --v47;
          }
          while ( v47 );
          *v46 = *v45;
          v46[1] = v45[1];
          v46[2] = v45[2];
          v49 = *((_QWORD *)v45 + 6);
          v72[12] = 0LL;
          *((_QWORD *)v46 + 6) = v49;
          v50 = 1;
          BYTE1(v72[8]) = 1;
          v59 = 1;
          *(_DWORD *)(*((_QWORD *)&v63 + 1) + 152LL) |= 4u;
        }
        else
        {
LABEL_41:
          v50 = v59;
          if ( v59 )
          {
            AlepCleanupModifiedConnectRedirectLayerData(v18);
            v50 = v59;
          }
          v18 = 0LL;
        }
        if ( v12 < 0 )
          goto LABEL_54;
      }
      while ( v18 );
      if ( v50 )
      {
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)SpinLock,
                           Src,
                           &v73[8],
                           *(__int64 *)&v73[18],
                           *((__int64 *)&v73[18] + 1),
                           *(__int64 *)&v73[19],
                           v65);
        v12 = RedirectRecord;
        if ( RedirectRecord )
        {
          v14 = WfpReportSysErrorAsNtStatus(v52, "AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x2000u);
          if ( *(_WORD *)Src == 2 )
          {
            v53 = v73[8];
            *a8 = v73[0];
            *(_OWORD *)Src = v53;
          }
          else
          {
            v54 = *(_QWORD *)&v73[1];
            v55 = DWORD2(v73[1]);
            *a8 = v73[0];
            v56 = v73[8];
            *((_QWORD *)a8 + 2) = v54;
            v57 = *(_QWORD *)&v73[9];
            *((_DWORD *)a8 + 6) = v55;
            v58 = DWORD2(v73[9]);
            *(_OWORD *)Src = v56;
            *((_QWORD *)Src + 2) = v57;
            Src[6] = v58;
          }
          *v66 = *(_QWORD *)&v73[16];
          *v67 = 1;
        }
      }
      goto LABEL_54;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), &v71);
    if ( !v14 )
    {
      v34 = v61;
      goto LABEL_16;
    }
  }
LABEL_54:
  WfpAleFreeMarshaledFqbnValue((__int64)&v71);
  if ( !v14 )
    LODWORD(v14) = v12;
  AlepCleanupModifiedConnectRedirectLayerData(v72[12]);
  FeReleaseCalloutContextList(v72[9]);
  return (unsigned int)v14;
}
