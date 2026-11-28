/*
 * XREFs of IpNlpFastContinueSendLoopbackDatagrams @ 0x1C009AC30
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0035820 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppFillIpHeaderForFastSend @ 0x1C00362E0 (IppFillIpHeaderForFastSend.c)
 *     IppFreePacket @ 0x1C003A860 (IppFreePacket.c)
 *     IppLoopbackEnqueue @ 0x1C003AEF0 (IppLoopbackEnqueue.c)
 *     CarAcquireCacheAwareReference @ 0x1C0084BC8 (CarAcquireCacheAwareReference.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0096364 (WfpAleQueryEndpointHandle.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppSlowSendDatagrams @ 0x1C015CBD8 (IppSlowSendDatagrams.c)
 *     IppLbLogAndDropPackets @ 0x1C016B0B0 (IppLbLogAndDropPackets.c)
 */

void __fastcall IpNlpFastContinueSendLoopbackDatagrams(
        __int64 a1,
        ULONG a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        int *a8,
        int *a9)
{
  __int64 v9; // rsi
  __int64 v10; // r12
  int *v11; // r13
  _DWORD *v12; // r8
  __int16 v13; // dx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 *v17; // rbx
  _QWORD *v18; // r15
  char *v19; // r14
  __int64 v20; // rsi
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned int v25; // eax
  char *v26; // r12
  int v27; // r15d
  __int64 v28; // rcx
  char *v29; // rax
  int v30; // ecx
  char *v31; // rsi
  volatile signed __int32 *v32; // r9
  int v33; // esi
  __int16 v34; // ax
  _QWORD *v35; // rbx
  volatile signed __int32 *v36; // rbx
  char v37; // al
  char v38; // al
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned __int8 v43; // cl
  int v44; // eax
  _QWORD *v45; // r11
  char v46; // r14
  __int64 v47; // rbx
  _QWORD *v48; // r12
  int *v49; // r10
  __int64 v50; // rax
  __int64 v51; // r8
  __int64 v52; // rcx
  int *v53; // rax
  __int64 v54; // rdx
  __int128 v55; // xmm0
  char v56; // al
  __int64 v57; // r8
  __int64 v58; // rdx
  char v59; // cl
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rax
  __int64 v63; // r8
  int v64; // ebx
  _QWORD *v65; // rsi
  _QWORD *v66; // r15
  __int64 v67; // r14
  __int64 v68; // rbx
  __int64 v69; // r8
  __int64 v70; // r10
  __int64 v71; // rax
  __int64 v72; // r8
  __int64 v73; // rdx
  int *v74; // rax
  __int64 v75; // rcx
  __int128 v76; // xmm0
  char v77; // al
  __int64 v78; // r8
  __int64 v79; // rdx
  __int64 v80; // rcx
  unsigned __int64 v81; // r11
  __int64 v82; // rax
  __int64 v83; // r8
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rax
  int v87; // eax
  __int64 *v88; // rsi
  int *v89; // rcx
  __int64 *v90; // rax
  int *v91; // rbx
  char v92; // [rsp+88h] [rbp-80h]
  __int16 v93; // [rsp+8Ah] [rbp-7Eh]
  __int64 v94; // [rsp+90h] [rbp-78h]
  __int128 v95; // [rsp+98h] [rbp-70h] BYREF
  int v96; // [rsp+A8h] [rbp-60h]
  __int64 v97; // [rsp+B0h] [rbp-58h]
  __int64 v98; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v99; // [rsp+C0h] [rbp-48h]
  volatile signed __int32 *v100; // [rsp+C8h] [rbp-40h]
  void *v101; // [rsp+D0h] [rbp-38h]
  _QWORD *v102; // [rsp+D8h] [rbp-30h]
  __int64 v103; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v104; // [rsp+E8h] [rbp-20h]
  __int64 v105; // [rsp+148h] [rbp+40h]
  char v109; // [rsp+188h] [rbp+80h]
  __int64 v110; // [rsp+188h] [rbp+80h]

  v105 = a1;
  v9 = a4;
  v10 = *(_QWORD *)a4;
  v11 = a9;
  v104 = *(_QWORD *)(a4 + 40);
  v12 = a8;
  v13 = *(_WORD *)(a5 + 28);
  v100 = *(volatile signed __int32 **)(a4 + 32);
  v99 = &v98;
  v92 = 0;
  v93 = v13;
  v94 = v10;
  v98 = 0LL;
  v101 = a9;
  v95 = 0LL;
  if ( !a9 )
  {
    v14 = *a8;
    v15 = 82 * v14;
    v16 = v14 + 1;
    v92 = 1;
    v13 = v93;
    v11 = &a8[v15 + 2];
    a1 = v105;
    v101 = v11;
    *a8 = v16;
  }
  if ( v10 )
  {
    while ( 1 )
    {
      v17 = *(__int64 **)(v10 + 8);
      v18 = (_QWORD *)v10;
      v19 = 0LL;
      if ( a1 )
      {
        v20 = *(_QWORD *)(v9 + 8);
        if ( v20 )
        {
          if ( (*(_DWORD *)(v20 + 32) & 0x200000) == 0 )
          {
            if ( (*(_DWORD *)(v20 + 36) & 0x2000) != 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v20 + 432) + 360LL));
              v21 = 16;
              if ( v13 != 2 )
                v21 = 18;
              v22 = FwppNetBufferListAssociateContext(1LL, v10, v21);
              if ( v22 )
              {
                if ( (_DWORD)v22 )
                  goto LABEL_21;
              }
            }
            if ( (*(_DWORD *)(v20 + 32) & 0x2000000) != 0
              && ((*(_DWORD *)(v20 + 36) & 0x2000) == 0 || *(_DWORD *)(v20 + 24) == 17) )
            {
              if ( !*(_QWORD *)(v20 + 544) )
                WfpAleQueryEndpointHandle(v20);
              v23 = 16LL;
              if ( v93 != 2 )
                LOWORD(v23) = 18;
              v24 = FwppNetBufferListAssociateContext(1LL, v10, v23);
              if ( v24 )
              {
                if ( (_DWORD)v24 )
                {
LABEL_21:
                  if ( v98 )
                    IppLoopbackEnqueue(&v98, (char *)a5, 0);
                  v9 = a4;
                  *(_QWORD *)a4 = v10;
                  v10 = *(_QWORD *)v10;
                  v94 = v10;
                  *v18 = 0LL;
                  IppSlowSendDatagrams(v105, a4, 28LL);
                  *(_QWORD *)a4 = v10;
                  goto LABEL_156;
                }
              }
            }
          }
        }
      }
      if ( v17 )
      {
        do
        {
          v25 = *((_DWORD *)v17 + 4);
          v26 = v19;
          v27 = *((_DWORD *)v17 + 6);
          if ( v25 < a2 )
          {
            NdisRetreatNetBufferDataStart((PNET_BUFFER)v17, a2, 0, NetioAllocateMdl);
          }
          else
          {
            *((_DWORD *)v17 + 10) -= a2;
            *((_DWORD *)v17 + 4) = v25 - a2;
            *((_DWORD *)v17 + 6) = v27 + a2;
          }
          v28 = v17[1];
          if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
            v29 = *(char **)(v28 + 24);
          else
            v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
          v30 = *((_DWORD *)v17 + 23);
          v19 = &v29[*((unsigned int *)v17 + 4)];
          v31 = v19;
          if ( v26 )
            v19 = v26;
          v10 = v94;
          IppFillIpHeaderForFastSend(
            (char *)a5,
            a3,
            *(_BYTE **)(a4 + 24),
            v100,
            a6,
            v27,
            a2,
            a7,
            *(_WORD *)(a4 + 56),
            *(_DWORD *)(a4 + 68),
            v30 & 3,
            (v30 & 0x20) != 0,
            1u,
            0,
            v94,
            (__int64)&v29[*((unsigned int *)v17 + 4)]);
          v17 = (__int64 *)*v17;
          if ( *(_WORD *)(a4 + 56) == 17 && (char *)a5 == Ipv6Global && v92 )
            *(_WORD *)&v31[a2 + 6] = -1;
        }
        while ( v17 );
        v11 = (int *)v101;
      }
      else
      {
        v32 = v100;
      }
      v33 = a4;
      if ( v92 )
      {
        v34 = *(_WORD *)(a4 + 56);
        if ( v34 == 6 )
        {
          *(_DWORD *)(v10 + 144) |= 4u;
        }
        else if ( v34 == 17 )
        {
          *(_DWORD *)(v10 + 144) |= 8u;
        }
      }
      if ( !*(_DWORD *)(v10 + 208) )
        *(_QWORD *)(v10 + 208) = *((unsigned int *)v32 + 3);
      v35 = (_QWORD *)v10;
      v10 = *(_QWORD *)v10;
      v94 = v10;
      *v35 = 0LL;
      memset(v11, 0, 0x148uLL);
      *((_BYTE *)v11 + 176) |= 0x10u;
      *((_QWORD *)v11 + 1) = v35;
      v36 = v100;
      v37 = (*((_BYTE *)v11 + 88) ^ (2 * a6)) & 4;
      v11[9] = -1;
      *((_BYTE *)v11 + 88) ^= v37;
      v38 = *((_BYTE *)v11 + 177) & 0xF7;
      v11[10] = 255;
      v11[27] = -1;
      *((_BYTE *)v11 + 177) = v38 | (2 * (a6 & 4 | 0x20));
      *((_BYTE *)v11 + 178) ^= (*((_BYTE *)v11 + 178) ^ (2 * a6)) & 0x40;
      *(_QWORD *)(v11 + 45) = **(_QWORD **)(a4 + 16);
      v11[47] = *(_DWORD *)(a4 + 60);
      memmove(v11 + 56, *((const void **)v36 + 2), *(unsigned __int16 *)(*(_QWORD *)(a5 + 16) + 6LL));
      v39 = v104;
      v11[62] = 1;
      *((_QWORD *)v11 + 30) = v11 + 56;
      v11[8] = *(unsigned __int16 *)(a4 + 56);
      *((_QWORD *)v11 + 25) = v36;
      v40 = *(_QWORD *)v36;
      *((_QWORD *)v11 + 27) = *(_QWORD *)v36;
      *((_QWORD *)v11 + 26) = v39;
      v41 = **(_QWORD **)(v40 + 8);
      v42 = 8LL;
      *((_QWORD *)v11 + 24) = v41;
      *((_QWORD *)v11 + 34) = v19;
      if ( (char *)a5 == Ipv4Global )
        v42 = 12LL;
      *((_QWORD *)v11 + 32) = &v19[v42];
      if ( (v36[10] & 0x10) != 0 )
      {
        *((_BYTE *)v11 + 88) &= ~4u;
        *((_BYTE *)v11 + 89) |= 8u;
      }
      if ( v11[9] == -1 )
      {
        v43 = *(_BYTE *)(*(_QWORD *)(v39 + 8) + 464LL);
        if ( !v43 )
          v43 = *(_BYTE *)(*((_QWORD *)v11 + 24) + 65LL);
        v11[9] = v43;
      }
      v44 = v11[10];
      v45 = (_QWORD *)*((_QWORD *)v11 + 1);
      v102 = v45;
      if ( v44 == 255 )
        v44 = 0;
      v46 = 0;
      v11[10] = v44;
      LOBYTE(v33) = 0;
      *((_WORD *)v11 + 30) = *(_WORD *)(a5 + 40);
      *((_QWORD *)&v95 + 1) = &v95;
      *(_QWORD *)&v95 = 0LL;
      v47 = v45[18];
      v109 = 0;
      v96 = v33;
      if ( (v47 & 4) != 0 )
      {
        v46 = 1;
        v109 = 1;
      }
      else
      {
        LOBYTE(v33) = (v47 & 8) != 0;
        v96 = (unsigned __int8)v33;
      }
      if ( v45[40] )
      {
        IppLbLogAndDropPackets(a5, v11, 266LL, 0LL);
        goto LABEL_154;
      }
      if ( (v46 || (_BYTE)v33) && v11[62] == 1 )
        *((_BYTE *)v11 + 178) |= 8u;
      v48 = (_QWORD *)v45[1];
      if ( !*v48 )
      {
        v49 = v11;
        if ( (*((_BYTE *)v11 + 177) & 1) == 0 )
        {
          v50 = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 24) + 40LL) + 20216LL));
          v49 = (int *)v50;
          if ( !v50 )
          {
            if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
              McTemplateK0z_EtwWriteTransfer(
                &MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v51,
                L"control for pend packet (IPNG)");
            IppLbLogAndDropPackets(a5, v11, 264LL, 0LL);
            goto LABEL_153;
          }
          v52 = v50;
          v53 = v11;
          v54 = 2LL;
          do
          {
            v52 += 128LL;
            v55 = *(_OWORD *)v53;
            v53 += 32;
            *(_OWORD *)(v52 - 128) = v55;
            *(_OWORD *)(v52 - 112) = *((_OWORD *)v53 - 7);
            *(_OWORD *)(v52 - 96) = *((_OWORD *)v53 - 6);
            *(_OWORD *)(v52 - 80) = *((_OWORD *)v53 - 5);
            *(_OWORD *)(v52 - 64) = *((_OWORD *)v53 - 4);
            *(_OWORD *)(v52 - 48) = *((_OWORD *)v53 - 3);
            *(_OWORD *)(v52 - 32) = *((_OWORD *)v53 - 2);
            *(_OWORD *)(v52 - 16) = *((_OWORD *)v53 - 1);
            --v54;
          }
          while ( v54 );
          *(_OWORD *)v52 = *(_OWORD *)v53;
          *(_OWORD *)(v52 + 16) = *((_OWORD *)v53 + 1);
          *(_OWORD *)(v52 + 32) = *((_OWORD *)v53 + 2);
          *(_OWORD *)(v52 + 48) = *((_OWORD *)v53 + 3);
          *(_QWORD *)(v52 + 64) = *((_QWORD *)v53 + 8);
          if ( *((int **)v11 + 30) == v11 + 56 )
            *((_QWORD *)v49 + 30) = v49 + 56;
          *((_BYTE *)v49 + 177) |= 1u;
          v45 = v102;
          *(_QWORD *)v49 = 0LL;
        }
        v56 = *((_BYTE *)v49 + 176);
        if ( (v56 & 0x10) != 0 )
        {
          v57 = *((_QWORD *)v49 + 25);
          if ( v57 )
          {
            if ( (v56 & 0x20) == 0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v57 + 80));
              v58 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
              *(_DWORD *)(v57 + 84) = (v58 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v58) >> 1)) >> 8;
              *((_BYTE *)v49 + 176) |= 0x20u;
              v56 = *((_BYTE *)v49 + 176);
            }
            v59 = v56;
LABEL_90:
            v62 = *((_QWORD *)v49 + 26);
            if ( v62 && v59 >= 0 )
            {
              if ( *(_DWORD *)v62 == 1634496585 )
              {
                v63 = *(_QWORD *)(v62 + 32);
                if ( (_InterlockedExchangeAdd64(
                        (volatile signed __int64 *)(*(_QWORD *)v63
                                                  + (unsigned int)(*(_DWORD *)(v63 + 16)
                                                                 * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                  % *(_DWORD *)(v63 + 20)))),
                        2uLL) & 1) != 0 )
                  _InterlockedExchangeAdd64((volatile signed __int64 *)(v63 + 24), 2uLL);
              }
              else if ( *(_DWORD *)v62 == 1701736521 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v62 + 4));
              }
              *((_BYTE *)v49 + 176) |= 0x80u;
            }
            HIDWORD(v110) = HIDWORD(v47);
            if ( v46 )
            {
              v64 = v47 & 0xFFFFFEF0 | 0x108;
              goto LABEL_102;
            }
            if ( (_BYTE)v33 )
            {
              v64 = v47 & 0xFFFFFEE4 | 0x110;
LABEL_102:
              LODWORD(v110) = v64;
              v45[18] = v110;
            }
            **((_QWORD **)&v95 + 1) = v49;
            *((_QWORD *)&v95 + 1) = v49;
            goto LABEL_153;
          }
          v60 = *((_QWORD *)v49 + 27);
          v59 = *((_BYTE *)v49 + 176);
          if ( !v60 || (v56 & 0x40) != 0 )
            goto LABEL_90;
          CarAcquireCacheAwareReference(*(_QWORD *)(v60 + 32), 1);
        }
        else
        {
          v61 = *((_QWORD *)v49 + 27);
          v59 = *((_BYTE *)v49 + 176);
          if ( !v61 || (v56 & 0x40) != 0 )
            goto LABEL_90;
          _InterlockedIncrement((volatile signed __int32 *)(v61 + 4));
        }
        *((_BYTE *)v49 + 176) |= 0x40u;
        v59 = *((_BYTE *)v49 + 176);
        goto LABEL_90;
      }
      v65 = (_QWORD *)v45[1];
      if ( !v48 )
        goto LABEL_147;
      while ( 1 )
      {
        v66 = (_QWORD *)*v65;
        *v65 = 0LL;
        v45[1] = v65;
        v67 = *((_QWORD *)v11 + 1);
        v68 = NetioAllocateAndReferenceCloneNetBufferList(v67, 0LL);
        if ( !v68 )
        {
          if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v69,
              L"NBL for strong clone packet (IPNG)");
          v70 = 0LL;
          goto LABEL_137;
        }
        v71 = FsbAllocate(*(_QWORD *)(a5 + 20216));
        v70 = v71;
        if ( !v71 )
        {
          if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
            McTemplateK0z_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v72,
              L"control for packet copy (IPNG)");
          NetioDereferenceNetBufferList(v68, 0LL);
          v70 = 0LL;
          goto LABEL_137;
        }
        v73 = v71;
        v74 = v11;
        v75 = 2LL;
        do
        {
          v73 += 128LL;
          v76 = *(_OWORD *)v74;
          v74 += 32;
          *(_OWORD *)(v73 - 128) = v76;
          *(_OWORD *)(v73 - 112) = *((_OWORD *)v74 - 7);
          *(_OWORD *)(v73 - 96) = *((_OWORD *)v74 - 6);
          *(_OWORD *)(v73 - 80) = *((_OWORD *)v74 - 5);
          *(_OWORD *)(v73 - 64) = *((_OWORD *)v74 - 4);
          *(_OWORD *)(v73 - 48) = *((_OWORD *)v74 - 3);
          *(_OWORD *)(v73 - 32) = *((_OWORD *)v74 - 2);
          *(_OWORD *)(v73 - 16) = *((_OWORD *)v74 - 1);
          --v75;
        }
        while ( v75 );
        *(_OWORD *)v73 = *(_OWORD *)v74;
        *(_OWORD *)(v73 + 16) = *((_OWORD *)v74 + 1);
        *(_OWORD *)(v73 + 32) = *((_OWORD *)v74 + 2);
        *(_OWORD *)(v73 + 48) = *((_OWORD *)v74 + 3);
        *(_QWORD *)(v73 + 64) = *((_QWORD *)v74 + 8);
        if ( *((int **)v11 + 30) == v11 + 56 )
          *(_QWORD *)(v70 + 240) = v70 + 224;
        *(_BYTE *)(v70 + 177) |= 1u;
        v77 = *(_BYTE *)(v70 + 176);
        *(_QWORD *)v70 = 0LL;
        if ( (v77 & 0x10) == 0 )
        {
          *(_QWORD *)(v70 + 200) = 0LL;
          *(_BYTE *)(v70 + 176) = v77 & 0xDF;
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v70 + 216) + 4LL));
          *(_BYTE *)(v70 + 176) |= 0x40u;
          goto LABEL_125;
        }
        v78 = *(_QWORD *)(v70 + 200);
        if ( v78 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v78 + 80));
          v79 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          *(_DWORD *)(v78 + 84) = (v79 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v79) >> 1)) >> 8;
          *(_BYTE *)(v70 + 176) = *(_BYTE *)(v70 + 176) & 0x9F | 0x20;
LABEL_125:
          v81 = 1LL;
          goto LABEL_126;
        }
        v80 = *(_QWORD *)(v70 + 216);
        if ( !v80 )
          goto LABEL_125;
        CarAcquireCacheAwareReference(*(_QWORD *)(v80 + 32), 1);
        *(_BYTE *)(v70 + 176) |= 0x40u;
LABEL_126:
        v82 = *(_QWORD *)(v70 + 208);
        if ( v82 )
        {
          if ( *(_DWORD *)v82 == 1634496585 )
          {
            v83 = *(_QWORD *)(v82 + 32);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v83
                                              + (unsigned int)(*(_DWORD *)(v83 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v83 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v83 + 24), 2uLL);
          }
          else if ( *(_DWORD *)v82 == 1701736521 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v82 + 4));
          }
          *(_BYTE *)(v70 + 176) |= 0x80u;
        }
        v84 = *((_QWORD *)v11 + 40);
        if ( v84 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v84 + 8), v81) + 1 <= 1 )
          __fastfail(0xEu);
        *(_DWORD *)(v68 + 136) |= *(_DWORD *)(v67 + 136) & 0x41000000;
        *(_QWORD *)(v70 + 8) = v68;
LABEL_137:
        v45 = v102;
        *v65 = v66;
        v45[1] = v48;
        if ( !v70 )
          break;
        v85 = *(_QWORD *)(v70 + 8);
        v86 = *(_QWORD *)(v85 + 144);
        v97 = v86;
        if ( v109 )
        {
          v87 = v86 & 0xFFFFFEF0 | 0x108;
LABEL_142:
          LODWORD(v97) = v87;
          *(_QWORD *)(v85 + 144) = v97;
          goto LABEL_143;
        }
        if ( (_BYTE)v96 )
        {
          v87 = v86 & 0xFFFFFEE4 | 0x110;
          goto LABEL_142;
        }
LABEL_143:
        *(_OWORD *)(v70 + 16) = 0LL;
        **((_QWORD **)&v95 + 1) = v70;
        *((_QWORD *)&v95 + 1) = v70;
        v65 = (_QWORD *)*v65;
        if ( !v65 )
          goto LABEL_147;
      }
      if ( (_QWORD)v95 )
      {
        IppLbLogAndDropPackets(a5, v95, 264LL, 0LL);
        *(_QWORD *)&v95 = 0LL;
        *((_QWORD *)&v95 + 1) = &v95;
      }
LABEL_147:
      v103 = 0LL;
      v88 = &v103;
      v89 = v11;
      do
      {
        v90 = (__int64 *)*((_QWORD *)v89 + 1);
        v91 = *(int **)v89;
        if ( v90 )
        {
          *v88 = (__int64)v90;
          v88 = v90;
        }
        IppFreePacket((__int64)v89);
        v89 = v91;
      }
      while ( v91 );
      if ( v103 )
        NetioDereferenceNetBufferListChain(v103, 0LL);
LABEL_153:
      v10 = v94;
LABEL_154:
      v9 = a4;
      if ( (_QWORD)v95 )
      {
        *v99 = v95;
        v99 = (__int64 *)*((_QWORD *)&v95 + 1);
      }
LABEL_156:
      a1 = v105;
      v13 = v93;
      if ( !v10 )
      {
        if ( v98 )
          IppLoopbackEnqueue(&v98, (char *)a5, 0);
        v12 = a8;
        break;
      }
    }
  }
  if ( v92 )
    --*v12;
}
