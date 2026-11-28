/*
 * XREFs of WfpProcessOutTransportStackIndication @ 0x1C0045B20
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00484F0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C001E1D4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C001F4F8 (WfpShimGetStorageForClassifyValues.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C0046560 (IpSecTlPacketsOutProcessing.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 *     ProcessALEForTransportPacket @ 0x1C006D4B0 (ProcessALEForTransportPacket.c)
 *     WfpIndicateSendControl @ 0x1C0077194 (WfpIndicateSendControl.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00814AC (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00981C4 (WfpRestructureHashtable.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0098214 (WfpAleQueryEndpointHandle.c)
 *     WfpHashtableInsert @ 0x1C0098240 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C012055C (FamilyToLayerIdOutboundTransport.c)
 *     IsActionDrop @ 0x1C0121398 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0121444 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C012264C (ProcessOutboundTransportLayerClassify.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x1C0124E18 (WfpFreeTemporaryAleEndpoint.c)
 *     WfpGetConnectionContext @ 0x1C0124F08 (WfpGetConnectionContext.c)
 *     WfpTagAppIdToNblForRio @ 0x1C01256A0 (WfpTagAppIdToNblForRio.c)
 *     TlShimDirectClassify @ 0x1C0126B50 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C01271B4 (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C01277D4 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C012785C (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C01287A0 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C01296AC (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012B930 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012B9E4 (MarshalOutTransportLayerAuditV2.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01826FC (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C0182A30 (WPP_SF_qdddd_ea_1C0182A30.c)
 *     WfpQueryForSingleProfile @ 0x1C01C102C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8,
        volatile signed __int32 *a9,
        int a10,
        unsigned __int8 a11,
        __int64 a12,
        NET_BUFFER_LIST *a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        int a18,
        __int64 a19,
        int a20,
        __int64 a21,
        int a22,
        char a23)
{
  unsigned __int16 v23; // r15
  PKSPIN_LOCK v24; // rdi
  int v25; // r14d
  _QWORD *v26; // rax
  __int64 v27; // rdx
  int v28; // ebx
  __int64 v29; // rsi
  __int64 v30; // rbx
  char *v31; // rdi
  int v32; // edx
  _DWORD *v33; // rcx
  __int64 v34; // r15
  __int64 v35; // rax
  unsigned __int16 v36; // r14
  __int64 v37; // r12
  unsigned int v38; // eax
  char v39; // r8
  __m128i *v40; // rdx
  int v41; // edx
  bool v42; // zf
  __int64 v43; // rsi
  int v44; // r13d
  unsigned int v45; // ebx
  int v46; // eax
  __int64 v47; // r12
  __int64 v48; // rdx
  unsigned __int16 v49; // r14
  unsigned int v50; // r15d
  NET_BUFFER_LIST *v51; // rsi
  unsigned __int16 v52; // r13
  int v53; // r14d
  int v54; // r15d
  int v55; // r12d
  _QWORD *v56; // rax
  __int64 v57; // rdx
  int v58; // r14d
  bool v59; // cf
  NET_BUFFER_LIST *v60; // r14
  unsigned __int16 v61; // si
  char v62; // r9
  signed __int32 v63; // edx
  unsigned __int32 v64; // ecx
  int v66; // edx
  int *v67; // r8
  PKSPIN_LOCK v68; // rax
  int v69; // eax
  __int64 SAForTLShimEpoch; // rsi
  unsigned __int16 v71; // r12
  unsigned int v72; // r15d
  __int64 v73; // rcx
  unsigned __int16 v74; // r13
  unsigned int v75; // esi
  int IsLayerEmpty; // eax
  int v77; // eax
  __int8 v78; // cl
  unsigned __int16 v79; // ax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v81; // rcx
  int v82; // esi
  __int64 v83; // rsi
  int v84; // eax
  _DWORD *v85; // rbx
  __int64 v86; // rsi
  __int64 v87; // rax
  int v88; // ecx
  PKSPIN_LOCK v89; // rax
  int v90; // eax
  __int64 v91; // rsi
  __int64 v92; // rdx
  __int64 v93; // r8
  _DWORD **v94; // rax
  volatile signed __int32 *v95; // r9
  int v96; // [rsp+78h] [rbp-D8h]
  unsigned __int16 v98; // [rsp+D2h] [rbp-7Eh]
  unsigned int v101; // [rsp+DCh] [rbp-74h] BYREF
  unsigned __int16 v102; // [rsp+E0h] [rbp-70h]
  char v103; // [rsp+E2h] [rbp-6Eh] BYREF
  KIRQL v104; // [rsp+E3h] [rbp-6Dh] BYREF
  char v105[4]; // [rsp+E4h] [rbp-6Ch] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+E8h] [rbp-68h]
  volatile signed __int32 *v107; // [rsp+F0h] [rbp-60h]
  __int64 v108; // [rsp+F8h] [rbp-58h]
  __int16 v109; // [rsp+100h] [rbp-50h] BYREF
  char v110; // [rsp+102h] [rbp-4Eh]
  __int16 v111; // [rsp+104h] [rbp-4Ch] BYREF
  char v112; // [rsp+106h] [rbp-4Ah]
  __int64 v113; // [rsp+108h] [rbp-48h] BYREF
  __int64 v114; // [rsp+110h] [rbp-40h] BYREF
  __int64 v115; // [rsp+118h] [rbp-38h] BYREF
  __int64 v116; // [rsp+120h] [rbp-30h]
  PKSPIN_LOCK SpinLock; // [rsp+128h] [rbp-28h] BYREF
  int v118; // [rsp+130h] [rbp-20h] BYREF
  __int64 v119; // [rsp+138h] [rbp-18h]
  __int64 v120; // [rsp+140h] [rbp-10h] BYREF
  int v121; // [rsp+148h] [rbp-8h] BYREF
  int v122; // [rsp+14Ch] [rbp-4h] BYREF
  int v123; // [rsp+150h] [rbp+0h] BYREF
  int v124; // [rsp+154h] [rbp+4h] BYREF
  int v125; // [rsp+158h] [rbp+8h]
  int v126; // [rsp+15Ch] [rbp+Ch]
  __int64 v127; // [rsp+160h] [rbp+10h]
  __int64 v128; // [rsp+168h] [rbp+18h]
  __int128 v129; // [rsp+170h] [rbp+20h] BYREF
  __int128 v130; // [rsp+180h] [rbp+30h]
  __int128 v131; // [rsp+190h] [rbp+40h]
  __int64 v132; // [rsp+1A0h] [rbp+50h]
  int v133; // [rsp+1A8h] [rbp+58h] BYREF
  int v134; // [rsp+1ACh] [rbp+5Ch] BYREF
  void *v135; // [rsp+1B0h] [rbp+60h] BYREF
  _SLIST_ENTRY *v136; // [rsp+1B8h] [rbp+68h] BYREF
  __int64 v137; // [rsp+1C0h] [rbp+70h]
  PVOID Context; // [rsp+1C8h] [rbp+78h] BYREF
  __int64 v139; // [rsp+1D0h] [rbp+80h] BYREF
  HANDLE injectionContext; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v141; // [rsp+1E0h] [rbp+90h]
  __int64 v142; // [rsp+1E8h] [rbp+98h]
  __int64 v143; // [rsp+1F0h] [rbp+A0h]
  _QWORD v144[10]; // [rsp+200h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v147; // [rsp+280h] [rbp+130h] BYREF
  __int128 v148; // [rsp+298h] [rbp+148h] BYREF
  __int128 v149; // [rsp+2A8h] [rbp+158h]
  __int64 v150; // [rsp+2B8h] [rbp+168h]
  __m128i v151; // [rsp+2C0h] [rbp+170h] BYREF

  v128 = a5;
  v23 = a2;
  v24 = 0LL;
  v116 = a6;
  v119 = a7;
  v25 = 0;
  v107 = a9;
  v127 = a12;
  v137 = a14;
  v141 = a17;
  v142 = a19;
  v143 = a21;
  v132 = 0LL;
  v102 = a3;
  netBufferList = a13;
  v120 = a16;
  v136 = 0LL;
  v135 = 0LL;
  v104 = 0;
  v103 = 0;
  v115 = 0LL;
  v98 = 0;
  v126 = 1;
  v125 = 0;
  v108 = a16;
  v113 = a16;
  v129 = 0LL;
  v130 = 0LL;
  v131 = 0LL;
  if ( a13 )
  {
    v121 = 0;
    v122 = 0;
    v26 = (_QWORD *)WfpNblInfoGet(a13);
    if ( !v26 || v26 == MmBadPointer )
      v27 = 0LL;
    else
      v27 = v26[3];
    if ( v27 )
    {
      SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a13, v27, 1LL);
      if ( SAForTLShimEpoch )
      {
        v109 = 0;
        v110 = 0;
        WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v109);
        v71 = *(_WORD *)(SAForTLShimEpoch + 992);
        v72 = *(_DWORD *)(SAForTLShimEpoch + 996);
        v73 = SAForTLShimEpoch + 984;
        v74 = *(_WORD *)(SAForTLShimEpoch + 1000);
        v75 = *(_DWORD *)(SAForTLShimEpoch + 1004);
        WfpReleaseFastReadLock(v73, &v109);
        if ( v72 && v75 && (unsigned int)KfdGetLayerCacheEpoch(v71, &v121) )
        {
          if ( v72 != v121 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_1bac83cd02b5344eeacb0828e7abbddc_Traceguids,
                v72,
                v121);
            }
LABEL_149:
            v23 = a2;
            goto LABEL_6;
          }
          if ( (unsigned int)KfdGetLayerCacheEpoch(v74, &v122) )
          {
            if ( v75 != v122 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  11LL,
                  &WPP_1bac83cd02b5344eeacb0828e7abbddc_Traceguids,
                  v75,
                  v122);
              }
              goto LABEL_149;
            }
            v25 = 1;
          }
        }
        v23 = a2;
      }
    }
    if ( v25 )
      goto LABEL_175;
  }
LABEL_6:
  v28 = gIPSecRequireSecurityConnectionCount;
  if ( v23 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(16LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(48LL) )
        {
          IsLayerEmpty = KfdIsLayerEmpty(44LL);
          if ( IsLayerEmpty
            && (unsigned int)KfdIsLayerEmpty(52LL)
            && (unsigned int)KfdIsLayerEmpty(24LL)
            && (unsigned int)KfdIsLayerEmpty(70LL)
            && (unsigned int)KfdIsLayerEmpty(32LL)
            && (unsigned int)KfdIsLayerEmpty(66LL)
            && !v28 )
          {
            v25 = 1;
          }
        }
      }
    }
  }
  else if ( (unsigned int)KfdIsLayerEmpty(18LL)
         && (unsigned int)KfdIsLayerEmpty(79LL)
         && (unsigned int)KfdIsLayerEmpty(50LL)
         && (unsigned int)KfdIsLayerEmpty(46LL)
         && (unsigned int)KfdIsLayerEmpty(54LL)
         && (unsigned int)KfdIsLayerEmpty(26LL)
         && (unsigned int)KfdIsLayerEmpty(71LL)
         && (unsigned int)KfdIsLayerEmpty(34LL)
         && (unsigned int)KfdIsLayerEmpty(67LL)
         && !v28 )
  {
    v25 = 1;
  }
  if ( !v25 )
  {
    v29 = v120;
    goto LABEL_12;
  }
LABEL_175:
  v29 = v120;
  if ( (!v120 || (*(_DWORD *)(v120 + 32) & 0x4000) == 0) && !a23 )
  {
    v58 = a1;
    SpinLock = 0LL;
    if ( a1 == 6 )
    {
      if ( v120 )
      {
        v77 = *(_DWORD *)(v120 + 32);
        if ( (v77 & 0x10) == 0 && (v77 & 0x200) != 0 )
          v24 = (PKSPIN_LOCK)v120;
      }
    }
    goto LABEL_76;
  }
LABEL_12:
  SpinLock = 0LL;
  if ( v29 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v30 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v31 = (char *)endpointHandleTable + v30;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v30 + 64), &LockHandle);
    v32 = 0;
    if ( *((int *)v31 + 18) >= 0 )
    {
      v33 = v31 + 128;
      do
      {
        while ( *v33 )
          ;
        ++v32;
        v33 += 16;
      }
      while ( v32 <= *((_DWORD *)v31 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v29 + 544),
            *(_QWORD *)((char *)endpointHandleTable + v30 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v30 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v29 + 536) = *(_QWORD *)(v29 + 544);
      WfpHashtableInsert((char *)endpointHandleTable + v30 + 384, v29 + 520);
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v30 + 384));
      v108 = v29 + 104;
      WfpAleIncrementWaitRefEx(v29 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v34 = v113;
    v35 = *(_QWORD *)(v29 + 544);
    v108 = v113;
  }
  else
  {
    v35 = 0LL;
    v34 = 0LL;
  }
  v36 = a2;
  v37 = v119;
  *(_QWORD *)&v129 = v35;
  if ( !v141 )
  {
    DWORD2(v129) = a18;
    goto LABEL_48;
  }
  v38 = *(_DWORD *)(v141 + 8);
  DWORD2(v129) = v38;
  if ( v38 )
  {
    if ( a2 == 23 )
    {
      v39 = *(_BYTE *)v119;
      if ( *(_BYTE *)v119 == 0xFF )
      {
        v41 = *(_BYTE *)(v119 + 1) & 0xF;
      }
      else
      {
        v40 = (__m128i *)v119;
        v151 = 0LL;
        if ( (v119 & 1) != 0 )
        {
          v40 = &v151;
          v151 = *(__m128i *)v119;
          v39 = _mm_cvtsi128_si32(v151);
        }
        if ( (v39 != -2 || (v40->m128i_i8[1] & 0xC0) != 0x80)
          && (v40->m128i_i16[0]
           || v40->m128i_i16[1]
           || v40->m128i_i16[2]
           || v40->m128i_i16[3]
           || v40->m128i_i16[4]
           || v40->m128i_i16[5]
           || v40->m128i_i16[6]
           || v40->m128i_i16[7] != 256) )
        {
          if ( v39 != -2 || (v78 = v40->m128i_i8[1], v41 = 5, (v78 & 0xC0) != 0xC0) )
            v41 = 14;
        }
        else
        {
          v41 = 2;
        }
      }
      if ( *(_WORD *)v119
        || *(_WORD *)(v119 + 2)
        || *(_WORD *)(v119 + 4)
        || *(_WORD *)(v119 + 6)
        || *(_WORD *)(v119 + 8)
        || *(_WORD *)(v119 + 10)
        || *(_WORD *)(v119 + 12) )
      {
LABEL_102:
        if ( v41 != 14 )
        {
LABEL_46:
          if ( v38 >> 28 == v41 )
            DWORD2(v129) = v38 & 0xFFFFFFF;
          goto LABEL_48;
        }
LABEL_45:
        v38 = 0;
        DWORD2(v129) = 0;
        goto LABEL_46;
      }
      v42 = *(_WORD *)(v119 + 14) == 256;
LABEL_44:
      if ( v42 )
        goto LABEL_45;
      goto LABEL_102;
    }
    v66 = *(_DWORD *)v119;
    v118 = v66;
    if ( v66 != -1 )
    {
      if ( (v66 & 0xF0) == 0xE0 )
      {
        if ( (v66 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v66 == 0xFFEF )
            v41 = 4;
          else
            v41 = (_BYTE)v66 == 0xEF ? 5 : 14;
          goto LABEL_115;
        }
      }
      else
      {
        v123 = 0;
        v67 = &v118;
        if ( ((unsigned __int8)&v118 & 3) != 0 )
        {
          v123 = v66;
          v67 = &v123;
        }
        if ( (_WORD)v66 != 0xFEA9 && *(_BYTE *)v67 != 127 )
        {
          v41 = 14;
LABEL_115:
          v42 = *(_BYTE *)v119 == 127;
          goto LABEL_44;
        }
      }
    }
    v41 = 2;
    goto LABEL_115;
  }
LABEL_48:
  *(_QWORD *)&v130 = v142;
  DWORD2(v130) = a20;
  *(_QWORD *)&v131 = v143;
  DWORD2(v131) = a22;
  v114 = 0LL;
  if ( a1 != 6 || v29 && (*(_DWORD *)(v29 + 32) & 0x10) != 0 )
  {
    v43 = v127;
    v124 = 0;
    v44 = a15;
    v45 = ProcessALEForTransportPacket(
            (unsigned int)&v113,
            a1,
            a2,
            v102,
            a4,
            (__int64)&v115,
            (__int64)&v124,
            v116,
            v119,
            0LL,
            (__int64)v107,
            v127,
            (__int64)netBufferList,
            v137,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (__int64)&v129,
            0,
            (__int64)&SpinLock,
            (__int64)&v114);
    v46 = a1;
    if ( v45 == 1 && (a1 == 58 || a1 == 1) )
    {
      v45 = WfpIndicateSendControl(
              a2,
              v124,
              v116,
              (_DWORD)v107,
              v37,
              a11,
              SBYTE4(v115),
              SBYTE5(v115),
              a15,
              *(_DWORD *)(*(_QWORD *)(v116 + 8) + 8LL),
              a10,
              v43,
              (__int64)netBufferList,
              (__int64)&v129);
      v46 = a1;
    }
    v34 = v113;
    v47 = v114;
    v108 = v113;
    v101 = v45;
    if ( v46 != 6 )
    {
      v48 = 0LL;
      goto LABEL_54;
    }
    goto LABEL_201;
  }
  v44 = a15;
  v101 = ProcessAleForTcpFastPath(
           v29,
           a2 != 2 ? 0x29 : 0,
           a2,
           v116,
           v119,
           v102,
           a4,
           1,
           0,
           0,
           a15,
           (__int64)v107,
           a10,
           v127,
           (__int64)netBufferList,
           (__int64)&v129,
           0,
           a11,
           (__int64)&v114);
  v45 = v101;
  if ( v29 )
  {
    v47 = v114;
    goto LABEL_199;
  }
  v134 = 0;
  v133 = 0;
  v105[0] = 0;
  WfpGetConnectionContext(
    (unsigned int)&v113,
    6,
    a2,
    v116,
    v102,
    a4,
    v37,
    a11,
    (__int64)netBufferList,
    v137,
    a8,
    1,
    0,
    (__int64)&SpinLock,
    (__int64)&v134,
    (__int64)&v133,
    (__int64)&v115,
    (__int64)v105);
  v34 = v113;
  v48 = 0LL;
  v108 = v113;
  if ( v113 )
  {
    v47 = v113 + 328;
    v114 = v113 + 328;
LABEL_199:
    if ( (unsigned int)IsActionDrop(v101, 0LL) )
    {
LABEL_202:
      if ( !v34 || (*(_DWORD *)(v34 + 32) & 0x10) == 0 )
        goto LABEL_197;
LABEL_54:
      v24 = SpinLock;
      goto LABEL_55;
    }
    v45 = WfpTlShimInspectStreamPacket(v29, a2, v102, a4, v48, v128, a15);
    v101 = v45;
LABEL_201:
    v48 = 0LL;
    goto LABEL_202;
  }
  v47 = v114;
LABEL_197:
  v24 = (PKSPIN_LOCK)v34;
LABEL_55:
  if ( !v45 )
    goto LABEL_81;
  if ( v45 != 1 )
  {
    v52 = 0;
    v23 = a2;
    v51 = netBufferList;
    goto LABEL_69;
  }
  v49 = 18;
  if ( a2 == 2 )
    v49 = 16;
  if ( v34 && v24 && (*(_DWORD *)(v34 + 36) & 0x200000) != 0 && (*((_DWORD *)v24 + 9) & 0x400000) == 0 )
  {
    v79 = FamilyToLayerIdOutboundTransport(a2, v48, 16LL);
    WfpTagAppIdToNblForRio(v79, v34, netBufferList);
    _InterlockedOr((volatile signed __int32 *)v24 + 9, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)(v34 + 36), 0xFFDFFFFF);
    v48 = 0LL;
    v45 = v101;
    v47 = v114;
    v108 = v113;
  }
  v50 = v48;
  Context = (PVOID)v48;
  if ( *(_DWORD *)(*((_QWORD *)v107 + 6) + 20LL) == 131 )
  {
    if ( v127 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)v107,
                                             v116,
                                             0,
                                             v127,
                                             (__int64)&Context,
                                             v48);
      v81 = Context;
      v82 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v50 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v82 == -1073741802 || v82 == -1073741267 )
        IppResolveNeighbor(v127, 0LL, 1LL, 0LL);
      v48 = 0LL;
      if ( !v50 && *(_DWORD *)(*((_QWORD *)v107 + 6) + 24LL) == 14 )
      {
        v50 = WfpQueryForSingleProfile(v81, 0LL);
        v48 = 0LL;
      }
    }
  }
  else
  {
    v50 = *((_DWORD *)v107 + 14);
  }
  if ( !v24 || v24[39] == v48 || (v120 = TlShimLookupLayerCache(v24, v49, v50), (v83 = v120) == 0) )
  {
LABEL_66:
    v98 = v49;
    if ( (unsigned int)KfdIsLayerEmpty(v49) )
      goto LABEL_67;
    v84 = v47 ? (unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch(v49, v47) : 1;
    v98 = v49;
    if ( !v84 )
      goto LABEL_67;
    if ( !WfpShimGetStorageForClassifyValues(&v136, &v135, &v103, &v104) )
    {
      v98 = v49;
      v45 = 0;
      goto LABEL_80;
    }
    v85 = v135;
    memset(v135, 0, 0x290uLL);
    *v85 |= 0x40u;
    v85[1] |= 1u;
    v86 = v108;
    if ( v108 && *(_DWORD *)(v108 + 688) == 1 )
      v85[1] |= 0x80000u;
    *v85 |= 0x400u;
    v87 = v116;
    v85[11] = v44;
    *v85 |= 0x880u;
    v85[20] = ***(_DWORD ***)(v87 + 8);
    *v85 |= 0x8000u;
    *((_QWORD *)v85 + 14) = v129;
    if ( v132 )
    {
      *v85 |= 0x4000000u;
      *((_QWORD *)v85 + 24) = v132;
    }
    if ( DWORD2(v129) )
    {
      *v85 |= 0x20000u;
      v85[30] = DWORD2(v129);
    }
    if ( (_QWORD)v130 )
    {
      *v85 |= 0x10000u;
      *((_QWORD *)v85 + 16) = v130;
      v85[34] = DWORD2(v130);
    }
    if ( (_QWORD)v131 )
    {
      *v85 |= 0x800000u;
      *((_QWORD *)v85 + 18) = v131;
      v85[38] = DWORD2(v131);
    }
    if ( a2 == 2 && a1 == 1 )
    {
      if ( BYTE4(v115) > 0x12u )
        goto LABEL_248;
      v88 = 418049;
      if ( !_bittest(&v88, BYTE4(v115)) )
        goto LABEL_248;
    }
    else if ( a2 != 23 || a1 != 58 || (unsigned __int8)(BYTE4(v115) + 0x80) > 1u )
    {
      goto LABEL_248;
    }
    *v85 |= 0x8000000u;
    v85[50] = v115;
LABEL_248:
    if ( v86 )
    {
      v139 = 0LL;
      if ( !KfdAleAcquireFlowHandleForFlow(v86, SpinLock, &v139) )
      {
        *v85 |= 2u;
        *((_QWORD *)v85 + 4) = v139;
        KfdAleReleaseFlowHandleForFlow(v86);
      }
      v89 = SpinLock;
      if ( SpinLock )
      {
        if ( *((_BYTE *)SpinLock + 501) == 1 )
        {
          v85[1] |= 0x40u;
          v89 = SpinLock;
        }
        if ( v89 && *((_BYTE *)v89 + 501) == 2 )
          v85[1] |= 0x80u;
      }
      v90 = v125;
      if ( (*(_BYTE *)(v86 + 32) & 0x10) != 0 )
        v90 = 16;
    }
    else
    {
      v90 = 0;
    }
    v51 = netBufferList;
    v96 = v50;
    v23 = a2;
    v101 = ProcessOutboundTransportLayerClassify(
             v24,
             v49,
             a1,
             a2,
             v102,
             a4,
             v116,
             v119,
             a8,
             (__int64)&v115,
             (__int64)netBufferList,
             a11,
             v96,
             *((_DWORD *)v107 + 2),
             a10,
             *(_DWORD *)(*((_QWORD *)v107 + 6) + 20LL),
             *(_DWORD *)(*((_QWORD *)v107 + 6) + 24LL),
             v90);
    v45 = v101;
    WfpShimReturnStorageForClassifyValues(&v136, (_SLIST_ENTRY **)&v135, &v103, &v104);
    v48 = 0LL;
    v98 = v49;
    v126 = 0;
    goto LABEL_68;
  }
  KfdGetLayerCacheEpoch(v49, v47);
  if ( *(_DWORD *)v47 != *(_DWORD *)(v83 + 44) )
  {
    TlShimPurgeLayerCache(v24, v83);
    TlShimReleaseLayerCache(&v120);
    goto LABEL_66;
  }
  if ( !(unsigned __int8)TlShimDirectClassify((_DWORD)v24, a2, v83, a1, v102, a4, 0LL, v128, v44, 0, 0, (__int64)&v101) )
  {
    TlShimPurgeLayerCache(v24, v83);
    TlShimReleaseLayerCache(&v120);
    v45 = v101;
    goto LABEL_66;
  }
  TlShimReleaseLayerCache(&v120);
  v45 = v101;
  v98 = v49;
LABEL_67:
  v23 = a2;
  v51 = netBufferList;
LABEL_68:
  v52 = v49;
LABEL_69:
  if ( v45 != 1 )
    goto LABEL_79;
  if ( v47 )
  {
    v53 = *(_DWORD *)v47;
    v54 = *(_DWORD *)(v47 + 48);
    v55 = *(unsigned __int16 *)(v47 + 72);
    v56 = (_QWORD *)WfpNblInfoGet(v51);
    if ( !v56 || v56 == MmBadPointer )
      v57 = 0LL;
    else
      v57 = v56[3];
    if ( v57 )
    {
      v91 = IPsecGetSAForTLShimEpoch(v51, v57, 1LL);
      if ( v91 )
      {
        v111 = 0;
        v112 = 0;
        WfpAcquireFastWriteLock(v91 + 984, &v111);
        *(_WORD *)(v91 + 992) = v55;
        *(_DWORD *)(v91 + 996) = v54;
        *(_WORD *)(v91 + 1000) = v52;
        *(_DWORD *)(v91 + 1004) = v53;
        WfpReleaseFastWriteLock(v91 + 984, &v111);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v92, v93, v91, v55, v54, v52, v53);
        }
      }
    }
    v23 = a2;
  }
  v58 = a1;
LABEL_76:
  v45 = 0;
  v150 = 0LL;
  v148 = 0LL;
  v149 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(79LL) )
  {
    v45 = 1;
  }
  else
  {
    memset(v144, 0, sizeof(v144));
    v144[4] = v128;
    v144[2] = v24;
    LOWORD(v144[0]) = 79;
    v144[1] = *(_QWORD *)(v128 + 48);
    WORD1(v144[5]) = v102;
    WORD2(v144[5]) = a4;
    LOWORD(v144[5]) = v23;
    LODWORD(v144[6]) = v58;
    if ( v24 )
    {
      if ( *((_DWORD *)v24 + 6) != 6 || (v68 = v24, (v24[4] & 0x10) != 0) )
        v68 = (PKSPIN_LOCK)v24[63];
      if ( v68 && *((_DWORD *)v68 + 172) == 1 )
        LODWORD(v144[8]) |= 2u;
    }
    v69 = KfdClassify2(v144, &v148);
    v48 = 4097LL;
    if ( !v69 )
    {
      if ( (_DWORD)v148 == 4097 )
        v45 = 2 * (BYTE12(v149) & 1);
      else
        v45 = 1;
    }
    memset(&v146, 0, sizeof(v146));
    if ( v69 < 0 || (_DWORD)v148 == 4097 )
    {
      WfpAcquireSpinLock(&gWfpAudit, &v146);
      memset(&dword_1C0205088, 0, 0x330uLL);
      qword_1C0205190 = LOWORD(v144[0]);
      dword_1C0205088 = 1;
      qword_1C02051A0 = v149 & 0xFFFFFFFFFFFFLL;
      word_1C02051E0 = 16;
      dword_1C02051A8 = 5152;
      byte_1C0205348 = 1;
      if ( LOWORD(v144[0]) == 78 )
      {
        MarshalInTransportLayerAuditV2(v144, &dword_1C0205088);
      }
      else if ( LOWORD(v144[0]) == 79 )
      {
        MarshalOutTransportLayerAuditV2(v144, &dword_1C0205088);
      }
      KfdAuditEvent(&dword_1C0205088);
      KfdDiagnoseEvent(&dword_1C0205088);
      if ( gWfpPerProContext )
      {
        v94 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v94 == 4 )
          **v94 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v146);
    }
  }
  v101 = v45;
LABEL_79:
  if ( v126 )
  {
LABEL_80:
    v36 = a2;
LABEL_81:
    v59 = v36 != 2;
    v60 = netBufferList;
    v45 = IpSecTlPacketsOutProcessing(
            v59 ? 0x29 : 0,
            v116,
            v119,
            a1,
            v102,
            a4,
            (__int64)netBufferList,
            v45,
            (__int64)v24);
    v101 = v45;
    goto LABEL_82;
  }
  v60 = netBufferList;
LABEL_82:
  if ( !v24 )
    goto LABEL_90;
  if ( (v24[4] & 0x200000) == 0 && v45 == 1 )
  {
    if ( !a11 )
    {
      if ( a8 == 3 )
        goto LABEL_87;
      if ( a8 != 4 )
        goto LABEL_89;
      v61 = v98;
LABEL_100:
      if ( v45 != 1 )
        goto LABEL_89;
      goto LABEL_88;
    }
    if ( (*((_DWORD *)v24 + 9) & 0x2000) == 0 )
    {
LABEL_87:
      v61 = v98;
LABEL_88:
      if ( (v24[4] & 0x2000000) != 0 && ((*((_DWORD *)v24 + 9) & 0x2000) == 0 || *((_DWORD *)v24 + 6) == 17) )
      {
        if ( v108 && !*(_QWORD *)(v108 + 544) )
          WfpAleQueryEndpointHandle(v108, v48);
        if ( FwppNetBufferListAssociateContext(1LL, v60, v61) )
          v45 = 0;
        v101 = v45;
      }
      goto LABEL_89;
    }
    injectionContext = 0LL;
    memset(&v147, 0, sizeof(v147));
    KeAcquireInStackQueuedSpinLock(v24, &v147);
    while ( *((_DWORD *)v24 + 2) )
      ;
    if ( *((_DWORD *)v24 + 6) != 6 || (v24[4] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, v60, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
      {
        v61 = v98;
        goto LABEL_295;
      }
      v95 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v95 = (volatile signed __int32 *)v24[54];
    }
    v61 = v98;
    if ( v95 )
    {
      _InterlockedAdd(v95 + 90, 1u);
      if ( !FwppNetBufferListAssociateContext(1LL, *(_QWORD *)(v128 + 48), v98) )
      {
        v45 = v101;
LABEL_296:
        KeReleaseInStackQueuedSpinLock(&v147);
        v108 = v113;
        goto LABEL_100;
      }
    }
LABEL_295:
    v45 = 0;
    v101 = 0;
    goto LABEL_296;
  }
LABEL_89:
  if ( (v24[4] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint(v24);
    return v45;
  }
LABEL_90:
  if ( SpinLock )
  {
    v107 = (volatile signed __int32 *)(SpinLock + 13);
    v62 = *((_BYTE *)SpinLock + 108);
    do
    {
      v64 = *v107 & 3 | (4 * ((unsigned __int32)*v107 >> 2) - 4);
      if ( v62 && v64 < 4 )
        v64 |= 2u;
      v63 = *v107;
    }
    while ( v63 != _InterlockedCompareExchange(v107, v64, v63) );
    if ( v64 < 4 && (v64 & 3) != 1 )
      (*((void (__fastcall **)(_QWORD))v107 + 2))(*((_QWORD *)v107 + 1));
    return v101;
  }
  return v45;
}
