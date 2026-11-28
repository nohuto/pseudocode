/*
 * XREFs of IppSendDatagramsCommon @ 0x1C0033960
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C00325A0 (IpNlpFastSendDatagram.c)
 *     IpNlpSendDatagrams @ 0x1C0033900 (IpNlpSendDatagrams.c)
 *     IppSendControl @ 0x1C006C554 (IppSendControl.c)
 *     IppSendDirect @ 0x1C007089C (IppSendDirect.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C008D29C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppInspectInjectRawSend @ 0x1C015DC90 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015DDF0 (IppInspectInjectTlSend.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C018ACBC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C018B1F4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0194B40 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppProcessRawData @ 0x1C0030048 (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C0032464 (IppProcessAncillaryData.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C0032990 (IpNlpFastContinueSendDatagrams.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     IppProcessSessionState @ 0x1C0033778 (IppProcessSessionState.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0034480 (IppInspectLocalDatagramsOut.c)
 *     IppPacketizeDatagrams @ 0x1C0034EC0 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C00359A0 (IppPreparePacketChecksum.c)
 *     IppJoinPath @ 0x1C003D3E0 (IppJoinPath.c)
 *     IppFindNextHopAndSource @ 0x1C006B91C (IppFindNextHopAndSource.c)
 *     IppGetNextHopFromPath @ 0x1C006C39C (IppGetNextHopFromPath.c)
 *     IppCanonicalizeScopeId @ 0x1C007C8AC (IppCanonicalizeScopeId.c)
 *     IppCompleteAndFreePacketList @ 0x1C007ECD8 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C007EFF0 (IppCleanupSendState.c)
 *     IppValidatePath @ 0x1C008C038 (IppValidatePath.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C0091480 (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IppValidateRouteLookup @ 0x1C0097D24 (IppValidateRouteLookup.c)
 *     IppFindPath @ 0x1C00999AC (IppFindPath.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C009A76C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetPacketCount @ 0x1C015D638 (IppGetPacketCount.c)
 *     IppIsFragNeededForNbl @ 0x1C015DFF4 (IppIsFragNeededForNbl.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1C015EB3C (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 *     IppLogPacketDiscard @ 0x1C0167DC0 (IppLogPacketDiscard.c)
 *     IppBatchSendPacket @ 0x1C016BAB4 (IppBatchSendPacket.c)
 *     IppSendBatchAllocatedRequest @ 0x1C016BEF4 (IppSendBatchAllocatedRequest.c)
 *     IppSendBatchReturnRequest @ 0x1C016BF50 (IppSendBatchReturnRequest.c)
 */

void IppSendDatagramsCommon(__int64 a1, char a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // r13
  __int64 v6; // rsi
  char v7; // bl
  _QWORD *v8; // r14
  int v9; // r12d
  KIRQL v10; // al
  __int64 v11; // rdx
  __int64 v12; // r10
  int *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rbx
  char v16; // al
  char v17; // al
  __int64 v18; // rcx
  _QWORD *v19; // rax
  const void *v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // r13
  __int64 *v30; // r12
  __int64 v31; // r10
  int v32; // ecx
  __int64 v33; // rax
  unsigned __int8 v34; // cl
  int v35; // eax
  int v36; // eax
  __int64 v37; // rcx
  unsigned __int16 v38; // r12
  char v39; // bl
  __int64 v40; // rdi
  int v41; // r11d
  __int64 v42; // rbx
  __int64 *v43; // r9
  __int64 v44; // r13
  __int64 v45; // rdx
  __int64 v46; // r8
  int v47; // eax
  unsigned __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // r8
  unsigned __int8 v52; // dl
  __int64 v53; // r9
  __int64 v54; // r8
  int v55; // r12d
  __int64 v56; // r9
  int v57; // eax
  void *v58; // rax
  char *v59; // rdx
  __int64 v60; // rdx
  _QWORD *v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 NextHopFromPath; // rax
  __int64 v65; // rdx
  __int64 v66; // r13
  _QWORD *v67; // rcx
  int v68; // ebx
  __int64 Path; // rax
  __int64 v70; // rax
  _QWORD *v71; // rax
  char v72; // r11
  __int64 v73; // rdx
  __int64 v74; // r8
  int v75; // r8d
  char v76; // r9
  int v77; // r8d
  char v78; // r9
  int v79; // r8d
  char v80; // r11
  int v81; // r8d
  char v82; // r11
  int v83; // r8d
  char v84; // r9
  int v85; // r8d
  char v86; // r9
  __int64 v87; // rax
  SIZE_T v88; // rax
  __int64 v89; // rax
  unsigned __int8 NetBufferListTrafficClass; // al
  int v91; // r8d
  int v92; // r8d
  int v93; // r8d
  int *v94; // r8
  __int64 v95; // rcx
  __int64 *v96; // r9
  __int64 v97; // rcx
  char v98; // al
  __int64 *v99; // r9
  char v100; // al
  __int64 *v101; // r9
  char v102; // al
  char v103; // r9
  char v104; // r9
  int v105; // r8d
  char v106; // r9
  char v107; // r9
  char v108; // r11
  int v109; // r8d
  char v110; // r9
  char v111; // r11
  char v112; // al
  char v113; // r9
  unsigned __int128 v114; // rax
  char v115; // al
  __int64 *v116; // r10
  char v117; // al
  __int64 *v118; // r10
  char v119; // r9
  __int64 v120; // rdx
  __int64 v121; // r8
  char v122; // al
  char v123; // r9
  char v124; // al
  char v125; // r9
  char v126; // al
  char v127; // r9
  __int64 v128; // r9
  int v129; // r8d
  char v130; // r9
  char v131; // r10
  __int64 v132; // r10
  int v133; // r9d
  __int64 v134; // r11
  int v135; // eax
  __int64 v136; // rax
  int v137; // eax
  int v138; // r10d
  char v139; // [rsp+28h] [rbp-D8h]
  char v140; // [rsp+28h] [rbp-D8h]
  int v141; // [rsp+30h] [rbp-D0h]
  int v142; // [rsp+38h] [rbp-C8h]
  int v143; // [rsp+40h] [rbp-C0h]
  __int64 v144; // [rsp+48h] [rbp-B8h]
  int v145; // [rsp+50h] [rbp-B0h]
  __int64 v146; // [rsp+58h] [rbp-A8h]
  char v147; // [rsp+60h] [rbp-A0h]
  char PacketCount; // [rsp+68h] [rbp-98h]
  char v149; // [rsp+68h] [rbp-98h]
  char v150; // [rsp+68h] [rbp-98h]
  char v151; // [rsp+68h] [rbp-98h]
  char v152; // [rsp+68h] [rbp-98h]
  char v153; // [rsp+68h] [rbp-98h]
  char v154; // [rsp+68h] [rbp-98h]
  char v155; // [rsp+68h] [rbp-98h]
  char v156; // [rsp+68h] [rbp-98h]
  char v157; // [rsp+68h] [rbp-98h]
  char v158; // [rsp+68h] [rbp-98h]
  char v159; // [rsp+68h] [rbp-98h]
  char v160; // [rsp+68h] [rbp-98h]
  char v161; // [rsp+68h] [rbp-98h]
  char v162; // [rsp+68h] [rbp-98h]
  char v163; // [rsp+70h] [rbp-90h]
  unsigned __int16 v164; // [rsp+80h] [rbp-80h]
  char v165; // [rsp+82h] [rbp-7Eh]
  int NextHopAndSource; // [rsp+84h] [rbp-7Ch]
  char v167; // [rsp+88h] [rbp-78h]
  KIRQL v168; // [rsp+89h] [rbp-77h]
  __int64 *v169; // [rsp+90h] [rbp-70h]
  char v170; // [rsp+98h] [rbp-68h]
  __int64 v171; // [rsp+A0h] [rbp-60h]
  int v172; // [rsp+ACh] [rbp-54h] BYREF
  void *v173; // [rsp+B0h] [rbp-50h]
  unsigned int v174; // [rsp+B8h] [rbp-48h]
  __int64 v175; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v176; // [rsp+C8h] [rbp-38h]
  _QWORD v177[20]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int8 v178; // [rsp+180h] [rbp+80h]
  _QWORD *v181; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va; // [rsp+1A0h] [rbp+A0h]
  va_list va1; // [rsp+1A8h] [rbp+A8h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v181 = va_arg(va1, _QWORD *);
  LODWORD(v4) = 0;
  NextHopAndSource = 0;
  v6 = 0LL;
  v173 = 0LL;
  v7 = 0;
  v167 = 0;
  v170 = 0;
  v178 = 0;
  memset(v177, 0, 0x68uLL);
  v8 = v181;
  v9 = 284;
  v176 = 0LL;
  v165 = 0;
  v171 = *v181;
  v10 = KfRaiseIrql(2u);
  LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = a3;
  v168 = v10;
  v174 = v11;
  v13 = (int *)*((_QWORD *)SendPerProcessorState + v11);
  if ( *((_BYTE *)v8 + 188) )
  {
    v7 = 0;
    v6 = IppSendBatchAllocatedRequest(a3);
    if ( v6 )
      v7 = v72;
    v170 = v7;
  }
  v14 = *v13;
  if ( (int)v14 < 3 )
  {
    if ( !v7 )
      v6 = (__int64)&v13[80 * v14 + 2];
    v173 = &v13[38 * v14 + 242];
    *v13 = v14 + 1;
LABEL_6:
    memset((void *)v6, 0, 0x140uLL);
    *(_BYTE *)(v6 + 176) |= 0x10u;
    v15 = v171;
    v16 = (*(_BYTE *)(v6 + 88) ^ (2 * a2)) & 4;
    *(_DWORD *)(v6 + 36) = -1;
    *(_BYTE *)(v6 + 88) ^= v16;
    v17 = *(_BYTE *)(v6 + 177) & 0xF7;
    *(_DWORD *)(v6 + 40) = 255;
    *(_DWORD *)(v6 + 108) = -1;
    *(_QWORD *)(v6 + 8) = v171;
    *(_BYTE *)(v6 + 177) = v17 | (2 * (a2 & 4 | 0x20));
    *(_BYTE *)(v6 + 178) ^= (*(_BYTE *)(v6 + 178) ^ (2 * a2)) & 0x40;
    v18 = a3;
    *(_BYTE *)(v6 + 178) ^= (*(_BYTE *)(v6 + 178) ^ (4 * *((_BYTE *)v8 + 184))) & 4;
    v164 = *(_WORD *)(a3 + 28);
    v19 = (_QWORD *)v8[2];
    if ( v19 )
    {
      *(_QWORD *)(v6 + 180) = *v19;
      *(_DWORD *)(v6 + 188) = *((_DWORD *)v8 + 15);
    }
    else
    {
      NextHopAndSource = IppProcessRawData(a3, (__int64)v8, v6);
      v41 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v9 = 269;
        goto LABEL_127;
      }
      v165 = 1;
      if ( (byte_1C0206C42 & 4) != 0 )
      {
        if ( v164 == 2 )
        {
          if ( dword_1C01FECA4 == 1 )
          {
            PacketCount = IppGetPacketCount(*v8, v25, v23, v164);
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v75,
              (_DWORD)v8,
              *((_WORD *)v8 + 28),
              v76,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              20,
              PacketCount,
              4);
          }
        }
        else if ( dword_1C01FECA4 == 1 )
        {
          v149 = IppGetPacketCount(*v8, v25, v23, v164);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v77,
            (_DWORD)v8,
            *((_WORD *)v8 + 28),
            v78,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            20,
            v149,
            6);
        }
      }
      v18 = a3;
    }
    v20 = (const void *)v8[18];
    if ( !v20 )
      v20 = *(const void **)(v8[4] + 16LL);
    v21 = v6 + 224;
    memmove((void *)(v6 + 224), v20, *(unsigned __int16 *)(*(_QWORD *)(v18 + 16) + 6LL));
    if ( *((_DWORD *)v8 + 18) )
    {
      v165 = 1;
      if ( (byte_1C0206C42 & 4) != 0 )
      {
        if ( v164 == 2 )
        {
          if ( dword_1C01FECA4 == 1 )
          {
            v150 = IppGetPacketCount(*v8, v22, v23, v24);
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v79,
              (_DWORD)v8,
              *((_WORD *)v8 + 28),
              v80,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              21,
              v150,
              4);
          }
        }
        else if ( dword_1C01FECA4 == 1 )
        {
          v151 = IppGetPacketCount(*v8, v22, v23, v24);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v81,
            (_DWORD)v8,
            *((_WORD *)v8 + 28),
            v82,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            21,
            v151,
            6);
        }
      }
      NextHopAndSource = IppProcessAncillaryData((char *)a3, (_QWORD *)v8[10], *((unsigned int *)v8 + 18), 1, v6);
      v41 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v15 = v171;
        v9 = 268;
        goto LABEL_127;
      }
    }
    v25 = v8[3];
    if ( v25 )
    {
      v176 = v8[3];
      NextHopAndSource = IppProcessSessionState(a3, v25, v6);
      v41 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v15 = v171;
        v9 = 270;
LABEL_127:
        if ( (byte_1C0206C46 & 4) != 0 )
        {
          if ( v8[18] )
          {
            v4 = v8[18];
          }
          else
          {
            v136 = v8[4];
            if ( v136 )
              v4 = *(_QWORD *)(v136 + 16);
          }
          v137 = IppGetPacketCount(v15, v25, v23, v24);
          v40 = a3;
          IppLogPacketDiscard(*(unsigned __int16 *)(a3 + 28), *((unsigned __int16 *)v8 + 28), v138, v4, v9, v137, v15);
          v41 = NextHopAndSource;
        }
        else
        {
          v40 = a3;
        }
        *(_DWORD *)(v15 + 140) = v41;
        IppCleanupSendState(v6);
        LOBYTE(v65) = 1;
        IppCompleteAndFreePacketList(v6, v65);
        v39 = v170;
        goto LABEL_54;
      }
    }
    if ( *((_DWORD *)v8 + 42) )
    {
      v165 = 1;
      if ( (byte_1C0206C42 & 4) != 0 )
      {
        if ( v164 == 2 )
        {
          if ( dword_1C01FECA4 == 1 )
          {
            v152 = IppGetPacketCount(*v8, v25, v23, v164);
            McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SEND_SLOW_PATH,
              v83,
              (_DWORD)v8,
              *((_WORD *)v8 + 28),
              v84,
              0,
              0,
              0,
              0LL,
              0,
              0LL,
              22,
              v152,
              4);
          }
        }
        else if ( dword_1C01FECA4 == 1 )
        {
          v153 = IppGetPacketCount(*v8, v25, v23, v164);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v85,
            (_DWORD)v8,
            *((_WORD *)v8 + 28),
            v86,
            0,
            0,
            0,
            0LL,
            0,
            0LL,
            22,
            v153,
            6);
        }
      }
      NextHopAndSource = IppProcessAncillaryData((char *)a3, (_QWORD *)v8[22], *((unsigned int *)v8 + 42), 0, v6);
      v41 = NextHopAndSource;
      if ( NextHopAndSource < 0 )
      {
        v15 = v171;
        v9 = 268;
        goto LABEL_127;
      }
    }
    v26 = *(_QWORD *)(v6 + 240);
    if ( !v26 )
    {
      *(_QWORD *)(v6 + 240) = v21;
      v26 = v6 + 224;
    }
    v27 = *((unsigned __int16 *)v8 + 28);
    *(_DWORD *)(v6 + 32) = v27;
    v23 = v8[4];
    *(_QWORD *)(v6 + 200) = v23;
    if ( v23 )
    {
      *(_QWORD *)(v6 + 216) = *(_QWORD *)v23;
      v28 = v8[5];
      if ( v28 )
      {
        v29 = a3;
        v30 = (__int64 *)(v6 + 208);
        *(_QWORD *)(v6 + 208) = v28;
LABEL_18:
        if ( (*(_BYTE *)(v6 + 177) & 0x10) != 0 && *(_DWORD *)*v30 == 1701736521 )
        {
          v88 = RtlCompareMemory(
                  (const void *)(*v30 + 136),
                  *(const void **)(v6 + 240),
                  *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL));
          v31 = a3;
          v60 = *(unsigned __int16 *)(*(_QWORD *)(a3 + 16) + 6LL);
          if ( v88 != v60 )
          {
            v9 = 284;
            NextHopAndSource = -1073741811;
            goto LABEL_305;
          }
        }
        else
        {
          v31 = a3;
        }
        if ( !*(_WORD *)(v6 + 50) && !*(_WORD *)(v6 + 48) )
        {
LABEL_22:
          v24 = *(_QWORD *)(v6 + 216);
          v25 = *v30;
          v23 = **(_QWORD **)(v24 + 8);
          *(_QWORD *)(v6 + 192) = v23;
          if ( *(_DWORD *)v25 == 1701736521 )
          {
            v32 = *(_DWORD *)(v25 + 36);
          }
          else if ( *(_DWORD *)v25 == 1634496585 )
          {
            v32 = *(_DWORD *)(v25 + 24);
          }
          else
          {
            v32 = 3;
          }
          *(_DWORD *)(v6 + 248) = v32;
          if ( *((_WORD *)v8 + 32) && *((_WORD *)v8 + 28) == 6 )
            *(_BYTE *)(v6 + 89) |= 1u;
          v33 = *(_QWORD *)(v6 + 200);
          if ( v33 && (*(_BYTE *)(v33 + 40) & 0x10) != 0 )
          {
            *(_BYTE *)(v6 + 88) &= ~4u;
            *(_BYTE *)(v6 + 89) |= 8u;
          }
          if ( *(_DWORD *)(v6 + 36) == -1 )
          {
            if ( v32 == 3 )
            {
              *(_DWORD *)(v6 + 36) = 1;
            }
            else
            {
              v34 = *(_BYTE *)(*(_QWORD *)(v25 + 8) + 464LL);
              if ( !v34 )
                v34 = *(_BYTE *)(v23 + 65);
              *(_DWORD *)(v6 + 36) = v34;
            }
          }
          LODWORD(v4) = 0;
          if ( *(_DWORD *)(v6 + 40) == 255 )
            *(_DWORD *)(v6 + 40) = 0;
          if ( *((_BYTE *)v8 + 186) )
            goto LABEL_46;
          v177[0] = v24;
          v177[1] = v21;
          LODWORD(v177[2]) = *(_DWORD *)(v6 + 248);
          v177[3] = *v30;
          v177[4] = *(_QWORD *)(*v30 + 8);
          if ( *(_DWORD *)*v30 == 1701736521 )
            v35 = *(_DWORD *)(*(_QWORD *)(*v30 + 16) + 24LL);
          else
            v35 = 0;
          LODWORD(v177[5]) = v35;
          if ( *(_DWORD *)*v30 == 1634496585 )
          {
            v57 = *(_DWORD *)(v6 + 248);
            if ( v57 == 3 )
            {
              if ( (*(_BYTE *)(v6 + 178) & 0x10) != 0 )
              {
                BYTE4(v177[5]) = 1;
                goto LABEL_42;
              }
            }
            else if ( v57 != 4 || (*(_BYTE *)(v6 + 178) & 0x20) != 0 )
            {
              BYTE4(v177[5]) = 1;
              goto LABEL_42;
            }
          }
          BYTE4(v177[5]) = 0;
LABEL_42:
          v177[7] = *(_QWORD *)(v6 + 200);
          LODWORD(v177[8]) = *((_DWORD *)v8 + 34);
          v177[9] = v8[10];
          LODWORD(v177[10]) = *((_DWORD *)v8 + 18);
          v177[11] = *(_QWORD *)(v6 + 64);
          LODWORD(v177[12]) = *(_DWORD *)(v6 + 44);
          BYTE4(v177[10]) = *(_DWORD *)(v6 + 32) == 6 && v8[2];
          v177[6] = *(_QWORD *)(v6 + 8);
          v36 = IppInspectLocalDatagramsOut(
                  *(unsigned int *)(v31 + 24),
                  v177,
                  *(unsigned int *)(v6 + 32),
                  a4,
                  v6 + 180,
                  *(_DWORD *)(v6 + 188));
          if ( v36 >= 1 )
          {
            v15 = v171;
            if ( (unsigned int)(v36 - 1) > 1 )
            {
              v41 = NextHopAndSource;
              v9 = 257;
            }
            else
            {
              v41 = -1073741285;
              v9 = 9;
              NextHopAndSource = -1073741285;
            }
            goto LABEL_127;
          }
LABEL_46:
          if ( (*(_BYTE *)(v6 + 178) & 2) == 0 )
          {
            v37 = *(_QWORD *)(v6 + 8);
            if ( *(_QWORD *)(v37 + 168) )
            {
              v89 = *v30;
              LOBYTE(v181) = 0;
              NetBufferListTrafficClass = NetioQueryNetBufferListTrafficClass(
                                            v37,
                                            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v89 + 8) + 48LL) + 28LL),
                                            (_QWORD **)va);
              if ( !(_BYTE)v181 )
              {
                *(_BYTE *)(v6 + 178) |= 2u;
                *(_DWORD *)(v6 + 40) = NetBufferListTrafficClass;
              }
            }
            if ( (*(_BYTE *)(v6 + 178) & 2) == 0 )
              goto LABEL_49;
          }
          v165 = 1;
          if ( (byte_1C0206C42 & 4) != 0 )
          {
            v38 = v164;
            if ( v164 == 2 )
            {
              if ( dword_1C01FECA4 == 1 )
              {
                v154 = IppGetPacketCount(*v8, v25, v23, v24);
                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v91,
                  (_DWORD)v8,
                  *((_WORD *)v8 + 28),
                  v164,
                  0,
                  0,
                  0,
                  0LL,
                  0,
                  0LL,
                  23,
                  v154,
                  4);
              }
            }
            else if ( dword_1C01FECA4 == 1 )
            {
              v155 = IppGetPacketCount(*v8, v25, v23, v24);
              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                v92,
                (_DWORD)v8,
                *((_WORD *)v8 + 28),
                v164,
                0,
                0,
                0,
                0LL,
                0,
                0LL,
                23,
                v155,
                6);
            }
          }
          else
          {
LABEL_49:
            v38 = v164;
          }
          if ( !*((_BYTE *)v8 + 185) )
            goto LABEL_51;
          if ( (*(_DWORD *)(*(_QWORD *)(v6 + 8) + 136LL) & 0x400000) != 0 )
          {
            if ( (byte_1C0206C42 & 4) == 0 )
              goto LABEL_51;
            if ( v38 == 2 )
            {
              if ( dword_1C01FECA4 == 1 )
              {
                v156 = IppGetPacketCount(*v8, v25, v23, v24);
                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v93,
                  (_DWORD)v8,
                  *((_WORD *)v8 + 28),
                  2,
                  0,
                  0,
                  0,
                  0LL,
                  0,
                  0LL,
                  24,
                  v156,
                  4);
              }
              goto LABEL_51;
            }
            if ( dword_1C01FECA4 != 1 )
              goto LABEL_51;
            v163 = 6;
            v157 = IppGetPacketCount(*v8, v25, v23, v24);
            v147 = 24;
            v146 = 0LL;
            v145 = 0;
            v144 = 0LL;
            v143 = 0;
          }
          else
          {
            v42 = v8[5];
            v43 = (__int64 *)v8[4];
            v169 = v43;
            if ( v42 && v43 )
            {
              v44 = *(_QWORD *)(v42 + 8);
              v45 = 0x346DC5D63886594BLL;
              v46 = 0x624DD2F1A9FBE77LL;
              if ( *(_DWORD *)v42 == 1701736521 )
              {
                v47 = *(_DWORD *)(v42 + 36);
                if ( v47 != 1 )
                {
                  if ( v47 == 3 && *(_DWORD *)(v42 + 64) == 6 && *(int *)(a3 + 17592) >= 1 )
                  {
                    v95 = *(_QWORD *)(*v43 + 8);
                    if ( v44 == v95
                      && (*(_BYTE *)(v95 + 410) & 8) == 0
                      && *(_DWORD *)(v44 + 40) <= 1u
                      && *(_DWORD *)(v6 + 36) )
                    {
                      goto LABEL_69;
                    }
                  }
                  if ( (byte_1C0206C42 & 4) == 0 )
                    goto LABEL_51;
                  if ( v38 == 2 )
                  {
LABEL_209:
                    if ( dword_1C01FECA4 != 1 )
                      goto LABEL_51;
                    v163 = 4;
                    v157 = IppGetPacketCount(*v8, v45, v46, v43);
                    v147 = 12;
                    goto LABEL_211;
                  }
LABEL_213:
                  if ( dword_1C01FECA4 == 1 )
                  {
                    v98 = IppGetPacketCount(*v8, v45, v46, v43);
                    McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      *((unsigned __int16 *)v8 + 28),
                      (_DWORD)v8,
                      *((_WORD *)v8 + 28),
                      v38,
                      0,
                      0,
                      16,
                      **(_QWORD **)(*v99 + 16),
                      16,
                      v99[2],
                      12,
                      v98,
                      6);
                  }
                  goto LABEL_51;
                }
                v46 = *(unsigned int *)(v42 + 64);
                v48 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
                v45 = (unsigned int)(*(_DWORD *)(v42 + 64) - 5);
                if ( *(_DWORD *)(v42 + 64) == 5 )
                {
                  if ( (unsigned int)(v48 - *(_DWORD *)(v42 + 32)) <= *(_DWORD *)(v44 + 452) )
                  {
LABEL_68:
                    *(_DWORD *)(v42 + 28) = v48;
LABEL_69:
                    v49 = *(_DWORD *)(v42 + 36);
LABEL_70:
                    if ( !v176 )
                      goto LABEL_71;
                    if ( v49 == 1 )
                    {
                      if ( (*(_BYTE *)(v176 + 45) & 0x10) != 0 )
                        goto LABEL_71;
                    }
                    else if ( v49 == 3 && (*(_BYTE *)(v176 + 45) & 0x20) != 0 )
                    {
LABEL_71:
                      if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                                          + 8 * (v164 & 1)
                                                          + 5))
                        || *(_DWORD *)v8[5] == 1634496585
                        && !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation
                                                          + 8 * (v164 & 1)
                                                          + 4)) )
                      {
                        if ( (byte_1C0206C42 & 4) != 0 )
                        {
                          if ( v164 != 2 )
                          {
                            if ( dword_1C01FECA4 == 1 )
                            {
                              v126 = IppGetPacketCount(*v8, v50, v51, v164);
                              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                *((unsigned __int16 *)v8 + 28),
                                (_DWORD)v8,
                                *((_WORD *)v8 + 28),
                                v127,
                                0,
                                0,
                                16,
                                **(_QWORD **)(*v169 + 16),
                                16,
                                v169[2],
                                11,
                                v126,
                                6);
                            }
                            goto LABEL_51;
                          }
                          if ( dword_1C01FECA4 == 1 )
                          {
                            v163 = 4;
                            v157 = IppGetPacketCount(*v8, v50, v51, v164);
                            v147 = 11;
                            v94 = (int *)v169[2];
                            v97 = *v169;
                            goto LABEL_212;
                          }
                        }
LABEL_51:
                        v39 = v170;
                        *(_DWORD *)(v6 + 96) = *((_DWORD *)v8 + 13);
                        *(_WORD *)(v6 + 92) = *((_WORD *)v8 + 24);
                        *(_WORD *)(v6 + 104) = *((_WORD *)v8 + 28);
                        *(_DWORD *)(v6 + 100) = *((_DWORD *)v8 + 17);
                        if ( !v170
                          || (int)IppBatchSendPacket(
                                    v6,
                                    *((unsigned __int8 *)v8 + 189),
                                    *((unsigned __int8 *)v8 + 190),
                                    *((unsigned __int8 *)v8 + 191)) < 0 )
                        {
                          IppPacketizeDatagrams(v6, 0LL);
                        }
                        goto LABEL_53;
                      }
                      v52 = v178;
                      if ( !v178 )
                      {
                        if ( *(_DWORD *)(*(_QWORD *)(v44 + 48) + 20LL) != 6 )
                        {
                          if ( (byte_1C0206C42 & 4) != 0 )
                          {
                            if ( v164 != 2 )
                            {
                              if ( dword_1C01FECA4 == 1 )
                              {
                                v102 = IppGetPacketCount(*v8, v178, v51, v164);
                                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                  *((unsigned __int16 *)v8 + 28),
                                  (_DWORD)v8,
                                  *((_WORD *)v8 + 28),
                                  v103,
                                  0,
                                  0,
                                  16,
                                  **(_QWORD **)(*v169 + 16),
                                  16,
                                  v169[2],
                                  25,
                                  v102,
                                  6);
                              }
                              goto LABEL_51;
                            }
                            if ( dword_1C01FECA4 == 1 )
                            {
                              v163 = 4;
                              v157 = IppGetPacketCount(*v8, v178, v51, v164);
                              v147 = 25;
                              v94 = (int *)v169[2];
                              v97 = *v169;
                              goto LABEL_212;
                            }
                          }
                          goto LABEL_51;
                        }
                        v53 = *((unsigned __int16 *)v8 + 28);
                        if ( (_DWORD)v53 == 6 )
                        {
                          if ( (*(_BYTE *)(v44 + 128) & 0x20) == 0 )
                          {
                            if ( (byte_1C0206C42 & 4) != 0 )
                            {
                              if ( v164 == 2 )
                              {
                                if ( dword_1C01FECA4 == 1 )
                                {
                                  v158 = IppGetPacketCount(*v8, v178, v51, v164);
                                  McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                    (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                    v169[2],
                                    (_DWORD)v8,
                                    6,
                                    v104,
                                    ***(_DWORD ***)(*v169 + 16),
                                    *(_DWORD *)v169[2],
                                    0,
                                    0LL,
                                    0,
                                    0LL,
                                    1,
                                    v158,
                                    4);
                                }
                              }
                              else if ( dword_1C01FECA4 == 1 )
                              {
                                v159 = IppGetPacketCount(*v8, v178, v51, v164);
                                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                  v105,
                                  (_DWORD)v8,
                                  6,
                                  v106,
                                  0,
                                  0,
                                  16,
                                  **(_QWORD **)(*v169 + 16),
                                  16,
                                  v169[2],
                                  1,
                                  v159,
                                  6);
                              }
                            }
                            goto LABEL_51;
                          }
                        }
                        else if ( (*(_BYTE *)(v44 + 411) & 4) == 0 )
                        {
                          if ( (byte_1C0206C42 & 4) != 0 )
                          {
                            if ( v164 == 2 )
                            {
                              if ( dword_1C01FECA4 == 1 )
                              {
                                v160 = IppGetPacketCount(*v8, v178, v51, v53);
                                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                  v169[2],
                                  (_DWORD)v8,
                                  v107,
                                  v108,
                                  ***(_DWORD ***)(*v169 + 16),
                                  *(_DWORD *)v169[2],
                                  0,
                                  0LL,
                                  0,
                                  0LL,
                                  v108,
                                  v160,
                                  4);
                              }
                            }
                            else if ( dword_1C01FECA4 == 1 )
                            {
                              v161 = IppGetPacketCount(*v8, v178, v51, v53);
                              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                v109,
                                (_DWORD)v8,
                                v110,
                                v111,
                                0,
                                0,
                                16,
                                **(_QWORD **)(*v169 + 16),
                                16,
                                v169[2],
                                2,
                                v161,
                                6);
                            }
                          }
                          goto LABEL_51;
                        }
                      }
                      if ( *(_DWORD *)(v44 + 432) )
                      {
                        if ( (byte_1C0206C42 & 4) != 0 )
                        {
                          if ( v164 != 2 )
                          {
                            if ( dword_1C01FECA4 == 1 )
                            {
                              v112 = IppGetPacketCount(*v8, v178, v51, v164);
                              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                *((unsigned __int16 *)v8 + 28),
                                (_DWORD)v8,
                                *((_WORD *)v8 + 28),
                                v113,
                                0,
                                0,
                                16,
                                **(_QWORD **)(*v169 + 16),
                                16,
                                v169[2],
                                14,
                                v112,
                                6);
                            }
                            goto LABEL_51;
                          }
                          if ( dword_1C01FECA4 == 1 )
                          {
                            v163 = 4;
                            v157 = IppGetPacketCount(*v8, v178, v51, v164);
                            v147 = 14;
                            v94 = (int *)v169[2];
                            v97 = *v169;
                            goto LABEL_212;
                          }
                        }
                        goto LABEL_51;
                      }
                      if ( !v171
                        || *(_QWORD *)v171
                        || *(_QWORD *)(v171 + 112)
                        || !*(_QWORD *)(v171 + 8)
                        || *(_DWORD *)(v171 + 140) )
                      {
                        if ( (byte_1C0206C42 & 4) != 0 )
                        {
                          if ( v164 != 2 )
                          {
                            if ( dword_1C01FECA4 == 1 )
                            {
                              v124 = IppGetPacketCount(*v8, v178, v51, v164);
                              McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                *((unsigned __int16 *)v8 + 28),
                                (_DWORD)v8,
                                *((_WORD *)v8 + 28),
                                v125,
                                0,
                                0,
                                16,
                                **(_QWORD **)(*v169 + 16),
                                16,
                                v169[2],
                                26,
                                v124,
                                6);
                            }
                            goto LABEL_51;
                          }
                          if ( dword_1C01FECA4 == 1 )
                          {
                            v163 = 4;
                            v157 = IppGetPacketCount(*v8, v178, v51, v164);
                            v147 = 26;
                            v94 = (int *)v169[2];
                            v97 = *v169;
                            goto LABEL_212;
                          }
                        }
                        goto LABEL_51;
                      }
                      v54 = a3;
                      v55 = *((unsigned __int8 *)&AddressFamilyInformation + 16 * (v164 & 1) + 2);
                      v56 = *(unsigned __int16 *)(a3 + 28);
                      LOWORD(v181) = *(_WORD *)(a3 + 28);
                      if ( v178 )
                      {
                        if ( (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(v8[1], (unsigned __int16)v56, v171) )
                        {
                          if ( (byte_1C0206C42 & 4) != 0 )
                          {
                            if ( (unsigned __int16)v181 != 2 )
                            {
                              if ( dword_1C01FECA4 == 1 )
                              {
                                v122 = IppGetPacketCount(*v8, v120, v121, (unsigned __int16)v181);
                                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                  *((unsigned __int16 *)v8 + 28),
                                  (_DWORD)v8,
                                  *((_WORD *)v8 + 28),
                                  v123,
                                  0,
                                  0,
                                  16,
                                  **(_QWORD **)(*v169 + 16),
                                  16,
                                  v169[2],
                                  28,
                                  v122,
                                  6);
                              }
                              goto LABEL_51;
                            }
                            if ( dword_1C01FECA4 == 1 )
                            {
                              v163 = 4;
                              v157 = IppGetPacketCount(*v8, v120, v121, (unsigned __int16)v181);
                              v147 = 28;
                              v94 = (int *)v169[2];
                              v97 = *v169;
                              goto LABEL_212;
                            }
                          }
                          goto LABEL_51;
                        }
                        v54 = a3;
                      }
                      else
                      {
                        if ( *((_DWORD *)v169 + 23) < *(_DWORD *)(*(_QWORD *)(v42 + 16) + 84LL) )
                        {
                          if ( (char *)a3 != &Ipv4Global || (v54 = 240LL, (v169[5] & 8) != 0) )
                            v54 = *(unsigned int *)(v44 + 460);
                          v114 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
                          if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *((_DWORD *)v169 + 24) >= (unsigned int)v54 )
                            goto LABEL_265;
                          v54 = a3;
                          v52 = v178;
                        }
                        if ( *((_WORD *)v8 + 28) != 17 )
                          goto LABEL_86;
                        if ( (unsigned __int8)IppIsFragNeededForNbl(v171, (unsigned int)(*((_DWORD *)v169 + 23) - v55)) )
                        {
LABEL_265:
                          if ( (byte_1C0206C42 & 4) != 0 )
                          {
                            if ( (_DWORD)v56 != 2 )
                            {
                              if ( dword_1C01FECA4 == 1 )
                              {
                                v117 = IppGetPacketCount(*v8, *((_QWORD *)&v114 + 1), v54, v56);
                                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                                  *((unsigned __int16 *)v8 + 28),
                                  (_DWORD)v8,
                                  *((_WORD *)v8 + 28),
                                  v119,
                                  0,
                                  0,
                                  16,
                                  **(_QWORD **)(*v118 + 16),
                                  16,
                                  v118[2],
                                  4,
                                  v117,
                                  6);
                              }
                              goto LABEL_51;
                            }
                            if ( dword_1C01FECA4 == 1 )
                            {
                              v115 = IppGetPacketCount(*v8, *((_QWORD *)&v114 + 1), v54, v56);
                              v94 = (int *)v116[2];
                              v97 = *v116;
                              v163 = 4;
                              v157 = v115;
                              v147 = 4;
                              goto LABEL_212;
                            }
                          }
                          goto LABEL_51;
                        }
                      }
                      v52 = v178;
LABEL_86:
                      if ( !v165 )
                      {
                        if ( v52 )
                        {
                          *(_DWORD *)(v6 + 96) = *((_DWORD *)v8 + 13);
                          *(_WORD *)(v6 + 92) = *((_WORD *)v8 + 24);
                          IppPreparePacketChecksum(v54, v6);
                          v140 = a2;
                          v40 = a3;
                          IpNlpFastContinueSendLoopbackDatagrams(
                            0,
                            v55,
                            v44,
                            (_DWORD)v8,
                            a3,
                            v140,
                            *(_DWORD *)(v6 + 36),
                            (__int64)v13,
                            v6);
                          v39 = v170;
                          goto LABEL_54;
                        }
                        IpNlpFastContinueSendDatagrams(
                          0LL,
                          v55,
                          v44,
                          (__int64)v8,
                          v54,
                          v42,
                          a2,
                          *(_DWORD *)(v6 + 36),
                          0);
                        v39 = v170;
LABEL_53:
                        v40 = a3;
LABEL_54:
                        if ( v167 )
                        {
                          if ( !v39 )
                            FsbFree(v6);
                          if ( v173 )
                            FsbFree(v173);
                        }
                        else
                        {
                          --*v13;
                        }
                        if ( v39 )
                          IppSendBatchReturnRequest(v40, v174);
                        goto LABEL_58;
                      }
                      goto LABEL_51;
                    }
                    if ( (byte_1C0206C42 & 4) == 0 )
                      goto LABEL_51;
                    if ( v38 != 2 )
                    {
                      if ( dword_1C01FECA4 == 1 )
                      {
                        v100 = IppGetPacketCount(*v8, v45, v46, v43);
                        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCPIP_SEND_SLOW_PATH,
                          *((unsigned __int16 *)v8 + 28),
                          (_DWORD)v8,
                          *((_WORD *)v8 + 28),
                          v38,
                          0,
                          0,
                          16,
                          **(_QWORD **)(*v101 + 16),
                          16,
                          v101[2],
                          16,
                          v100,
                          6);
                      }
                      goto LABEL_51;
                    }
                    if ( dword_1C01FECA4 != 1 )
                      goto LABEL_51;
                    v163 = 4;
                    v157 = IppGetPacketCount(*v8, v45, v46, v43);
                    v147 = 16;
LABEL_211:
                    v97 = *v96;
                    v94 = (int *)v96[2];
LABEL_212:
                    v146 = 0LL;
                    v145 = 0;
                    v144 = 0LL;
                    v143 = 0;
                    v142 = *v94;
                    v141 = ***(_DWORD ***)(v97 + 16);
                    v139 = 2;
LABEL_299:
                    McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCPIP_SEND_SLOW_PATH,
                      (_DWORD)v94,
                      (_DWORD)v8,
                      *((_WORD *)v8 + 28),
                      v139,
                      v141,
                      v142,
                      v143,
                      v144,
                      v145,
                      v146,
                      v147,
                      v157,
                      v163);
                    goto LABEL_51;
                  }
                  goto LABEL_101;
                }
                if ( *(_DWORD *)(v42 + 64) == 6 )
                  goto LABEL_68;
                if ( (unsigned int)v46 > 1 )
                {
LABEL_101:
                  IppResolveNeighbor(v42, 0LL, 0, 0);
                  v43 = v169;
                  goto LABEL_69;
                }
              }
              else
              {
                v178 = 1;
                if ( *(_DWORD *)(v42 + 24) == 1 && *((_BYTE *)v8 + 187) )
                {
                  v49 = 1;
                  goto LABEL_70;
                }
              }
              if ( (byte_1C0206C42 & 4) == 0 )
                goto LABEL_51;
              if ( v38 == 2 )
                goto LABEL_209;
              goto LABEL_213;
            }
            if ( (byte_1C0206C42 & 4) == 0 )
              goto LABEL_51;
            if ( v38 == 2 )
            {
              if ( dword_1C01FECA4 == 1 )
              {
                if ( v43 )
                  v128 = ***(unsigned int ***)(*v43 + 16);
                else
                  v128 = 0LL;
                v162 = IppGetPacketCount(*v8, v25, v23, v128);
                McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCPIP_SEND_SLOW_PATH,
                  v129,
                  (_DWORD)v8,
                  *((_WORD *)v8 + 28),
                  2,
                  v130,
                  v131,
                  0,
                  0LL,
                  0,
                  0LL,
                  12,
                  v162,
                  4);
              }
              goto LABEL_51;
            }
            if ( dword_1C01FECA4 != 1 )
              goto LABEL_51;
            v163 = 6;
            v157 = IppGetPacketCount(*v8, v25, v23, v43 != 0LL ? 0x10 : 0);
            v147 = 12;
            v146 = v132;
            v145 = v133;
            v144 = v134;
            v143 = v133;
          }
          LOBYTE(v142) = 0;
          LOBYTE(v141) = 0;
          v139 = v38;
          goto LABEL_299;
        }
        v25 = *(_QWORD *)(*v30 + 8);
        v63 = *(_QWORD *)(*v8 + 160LL);
        if ( !v63 || (v63 & 0x40000000) != 0 || (*(_DWORD *)(v25 + 844) & 0xC) == 4 )
        {
          if ( !*(_QWORD *)(*v8 + 320LL) || (*(_DWORD *)(v25 + 900) & 3) == 1 )
            goto LABEL_22;
          v15 = v171;
          v41 = -1073741637;
          NextHopAndSource = -1073741637;
          v9 = 266;
        }
        else
        {
          v15 = v171;
          v41 = -1073741637;
          NextHopAndSource = -1073741637;
          v9 = 266;
        }
LABEL_307:
        LODWORD(v4) = 0;
        goto LABEL_127;
      }
      if ( *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v23 + 8LL) + 20LL) != *(_DWORD *)(v23 + 24) )
      {
        IppValidatePath(v23);
        v23 = *(_QWORD *)(v6 + 200);
      }
      NextHopFromPath = IppGetNextHopFromPath(v23);
      v30 = (__int64 *)(v6 + 208);
      *(_QWORD *)(v6 + 208) = NextHopFromPath;
      if ( NextHopFromPath )
      {
        v29 = a3;
        *(_BYTE *)(v6 + 176) |= 0x80u;
        goto LABEL_18;
      }
      goto LABEL_302;
    }
    if ( v8[5] )
    {
      v30 = (__int64 *)(v6 + 208);
      v29 = a3;
      *(_QWORD *)(v6 + 216) = v8[14];
      *(_QWORD *)(v6 + 208) = v8[5];
      goto LABEL_18;
    }
    if ( v27 == 6 && !*((_DWORD *)v8 + 18) && (v66 = v8[14]) != 0 )
    {
      v67 = *(_QWORD **)(v66 + 8);
      v172 = *((_DWORD *)v8 + 34);
      v175 = 0LL;
      if ( (unsigned __int8)IppCanonicalizeScopeId(*v67, v26, &v172) )
      {
        NextHopAndSource = IppValidateRouteLookup(
                             **(_QWORD **)(v66 + 8),
                             *(_QWORD *)(v6 + 240),
                             (unsigned int)&v172,
                             *(_QWORD *)(v66 + 8),
                             v66);
        if ( NextHopAndSource >= 0 )
        {
          v68 = v172;
          Path = IppFindPath(**(_QWORD **)(v66 + 8), 0, *(_QWORD *)(v6 + 240), v172, *(_QWORD *)(v66 + 8), v66);
          *(_QWORD *)(v6 + 200) = Path;
          v30 = (__int64 *)(v6 + 208);
          if ( !Path )
          {
            NextHopAndSource = IppFindNextHopAndSource(
                                 **(_QWORD **)(v66 + 8),
                                 *(_QWORD *)(v66 + 8),
                                 *(_QWORD *)(v6 + 240),
                                 v68,
                                 v66,
                                 v6 + 208,
                                 (__int64)&v175,
                                 0LL,
                                 0LL);
            if ( NextHopAndSource >= 0 )
            {
              v87 = v175;
              v21 = v6 + 224;
              *(_BYTE *)(v6 + 176) |= 0xC0u;
              v29 = a3;
              *(_QWORD *)(v6 + 216) = v87;
              goto LABEL_18;
            }
            goto LABEL_303;
          }
          *(_BYTE *)(v6 + 176) |= 0x20u;
          v70 = IppGetNextHopFromPath(Path);
          *v30 = v70;
          if ( v70 )
          {
            v71 = *(_QWORD **)(v6 + 200);
            v21 = v6 + 224;
            *(_BYTE *)(v6 + 176) |= 0x80u;
            v29 = a3;
            *(_QWORD *)(v6 + 216) = *v71;
            goto LABEL_18;
          }
LABEL_302:
          NextHopAndSource = -1073741275;
LABEL_303:
          v9 = 284;
        }
      }
      else
      {
        NextHopAndSource = -1073741305;
      }
    }
    else
    {
      v58 = v173;
      v29 = a3;
      if ( !v173 )
      {
        v58 = (void *)FsbAllocateAtDpcLevel(*(_QWORD *)(a3 + 18120));
        v173 = v58;
        if ( !v58 )
        {
          if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v23,
              L"join path arguments (IPNG)");
          v9 = 264;
          NextHopAndSource = -1073741670;
          goto LABEL_304;
        }
      }
      memset(v58, 0, 0x98uLL);
      v59 = (char *)v173;
      *(_OWORD *)v173 = *(_OWORD *)(v8 + 19);
      *((_QWORD *)v59 + 2) = v8[3];
      *((_DWORD *)v59 + 6) = *((_DWORD *)v8 + 18);
      *((_QWORD *)v59 + 4) = v8[10];
      *(_OWORD *)(v59 + 40) = *((_OWORD *)v8 + 6);
      *((_DWORD *)v59 + 14) = *((_DWORD *)v8 + 34);
      *((_QWORD *)v59 + 8) = *(_QWORD *)(v6 + 240);
      *(_OWORD *)(v59 + 72) = *((_OWORD *)v8 + 7);
      *((_QWORD *)v59 + 11) = v8[16];
      NextHopAndSource = IppJoinPath(a3, v59);
      if ( NextHopAndSource >= 0 )
      {
        v61 = (_QWORD *)*((_QWORD *)v173 + 15);
        *(_BYTE *)(v6 + 176) |= 0x20u;
        *(_QWORD *)(v6 + 200) = v61;
        *(_QWORD *)(v6 + 216) = *v61;
        v62 = IppGetNextHopFromPath(v61);
        v30 = (__int64 *)(v6 + 208);
        *(_QWORD *)(v6 + 208) = v62;
        if ( v62 )
        {
          *(_BYTE *)(v6 + 176) |= 0x80u;
          goto LABEL_18;
        }
        goto LABEL_302;
      }
    }
LABEL_304:
    v31 = a3;
LABEL_305:
    v15 = v171;
    v135 = IppGetPacketCount(v171, v60, v23, *(_QWORD *)(v31 + 18216) + 192LL * v174);
    *(_DWORD *)(v24 + 148) += v135;
    if ( v9 == 284 )
      v9 = 267;
    goto LABEL_307;
  }
  if ( v7 || (v6 = FsbAllocateAtDpcLevel(*(_QWORD *)(v12 + 18112))) != 0 )
  {
    v167 = 1;
    goto LABEL_6;
  }
  if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v74, L"control (IPNG)");
  LOBYTE(v73) = 1;
  *(_DWORD *)(v171 + 140) = -1073741670;
  NetioDereferenceNetBufferListChain(v171, v73);
LABEL_58:
  KeLowerIrql(v168);
}
