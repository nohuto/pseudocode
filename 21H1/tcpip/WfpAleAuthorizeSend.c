/*
 * XREFs of WfpAleAuthorizeSend @ 0x1C006A8F4
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0041010 (ProcessALEForTransportPacket.c)
 * Callees:
 *     WfpAlepAuthorizeSend @ 0x1C0069A24 (WfpAlepAuthorizeSend.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C0070670 (IppCleanupNeighbor.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00926E0 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpAcquireSpinLock @ 0x1C012998C (WfpAcquireSpinLock.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132C1C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132CF8 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleHandleSendCompletion @ 0x1C01375B4 (WfpAleHandleSendCompletion.c)
 *     WfpAleAuditEvent @ 0x1C0140758 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeSend(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        _SLIST_ENTRY *a6,
        __int16 a7,
        _QWORD *a8,
        void *a9,
        int a10,
        char a11,
        __int64 a12,
        int a13,
        int a14,
        int *a15,
        __int64 a16,
        KSPIN_LOCK *a17,
        _DWORD *a18,
        PSLIST_ENTRY *a19,
        _BYTE *a20)
{
  __int64 InterruptTimePrecise; // rbx
  __int64 v23; // r11
  unsigned int *v24; // r10
  int v25; // eax
  unsigned int **v26; // rax
  unsigned int *v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // rbx
  char *v30; // r14
  int v31; // edx
  _DWORD *v32; // rcx
  _BYTE *v33; // r14
  __int64 v34; // rax
  __int64 v35; // r8
  char v36; // al
  PSLIST_ENTRY v37; // rbx
  PSLIST_ENTRY v38; // rcx
  char v39; // r15
  unsigned __int64 v40; // r15
  int v41; // r12d
  int v42; // ebx
  int v43; // r14d
  unsigned __int64 v44; // rax
  int v45; // r8d
  __int64 v47; // r15
  _SLIST_ENTRY *v48; // r14
  __int16 v49; // bx
  int v50; // ecx
  PIO_WORKITEM *v51; // rcx
  unsigned __int8 v53; // r9
  char *v54; // rcx
  char v55; // al
  char v58; // r8
  char v59; // al
  char v60; // dl
  __int64 v61; // rax
  unsigned int *v62; // rax
  __int64 v63; // rbx
  bool v64; // zf
  char v65; // r14
  _DWORD **v66; // rax
  __int64 v67; // r11
  _SLIST_ENTRY *v68; // r14
  __int16 v69; // bx
  _QWORD *v70; // rcx
  __int16 v71; // r8
  _QWORD *v72; // rcx
  __int16 v73; // r8
  char v74; // [rsp+E2h] [rbp-7Eh]
  _BYTE v75[2]; // [rsp+E6h] [rbp-7Ah] BYREF
  _SLIST_ENTRY *v76; // [rsp+E8h] [rbp-78h]
  __int64 v77; // [rsp+F0h] [rbp-70h]
  int v78; // [rsp+F8h] [rbp-68h]
  unsigned int v79; // [rsp+FCh] [rbp-64h]
  int v80; // [rsp+100h] [rbp-60h]
  __int16 v81; // [rsp+104h] [rbp-5Ch] BYREF
  __int16 v82; // [rsp+108h] [rbp-58h] BYREF
  _QWORD *v83; // [rsp+110h] [rbp-50h]
  __int64 v84; // [rsp+118h] [rbp-48h]
  int v85; // [rsp+120h] [rbp-40h] BYREF
  int v86; // [rsp+124h] [rbp-3Ch]
  int v87; // [rsp+128h] [rbp-38h] BYREF
  int v88; // [rsp+12Ch] [rbp-34h] BYREF
  PVOID Context; // [rsp+130h] [rbp-30h]
  unsigned __int16 *v90; // [rsp+138h] [rbp-28h]
  __int128 v91; // [rsp+140h] [rbp-20h] BYREF
  __int128 v92; // [rsp+150h] [rbp-10h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+160h] [rbp+0h] BYREF
  KSPIN_LOCK *v94; // [rsp+170h] [rbp+10h]
  __int64 v95; // [rsp+178h] [rbp+18h]
  _DWORD *v96; // [rsp+180h] [rbp+20h]
  __int64 v97; // [rsp+188h] [rbp+28h] BYREF
  __int64 v98; // [rsp+190h] [rbp+30h] BYREF
  unsigned __int64 v99; // [rsp+198h] [rbp+38h] BYREF
  unsigned __int64 v100; // [rsp+1A0h] [rbp+40h] BYREF
  unsigned __int64 v101; // [rsp+1A8h] [rbp+48h] BYREF
  _QWORD v102[2]; // [rsp+1B0h] [rbp+50h] BYREF
  _BYTE *v103; // [rsp+1C0h] [rbp+60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C8h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v105; // [rsp+1E0h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v106; // [rsp+1F8h] [rbp+98h] BYREF
  _QWORD v107[44]; // [rsp+210h] [rbp+B0h] BYREF
  __int128 v108; // [rsp+370h] [rbp+210h] BYREF
  __int128 v109; // [rsp+380h] [rbp+220h]
  __int64 v110; // [rsp+390h] [rbp+230h]
  void *UserData; // [rsp+3A0h] [rbp+240h] BYREF
  int v112; // [rsp+3A8h] [rbp+248h]
  int v113; // [rsp+3ACh] [rbp+24Ch]
  void *v114; // [rsp+3B0h] [rbp+250h]
  int v115; // [rsp+3B8h] [rbp+258h]
  int v116; // [rsp+3BCh] [rbp+25Ch]
  __int64 *v117; // [rsp+3C0h] [rbp+260h]
  _QWORD v118[17]; // [rsp+3C8h] [rbp+268h]

  v76 = a6;
  v83 = a8;
  LODWORD(v84) = a13;
  v86 = a14;
  v95 = a16;
  v94 = a17;
  v96 = a18;
  Context = a9;
  v103 = a20;
  v77 = a4;
  v78 = a3;
  v79 = a10;
  v75[0] = 0;
  v102[0] = 0LL;
  v92 = 0LL;
  v91 = 0LL;
  if ( dword_1C01FE7B8 != 0 )
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v102);
  else
    InterruptTimePrecise = MEMORY[0xFFFFF78000000008];
  memset(v107, 0, 0x158uLL);
  v107[2] = 0LL;
  v107[5] = 0LL;
  v107[4] = 0LL;
  v23 = v77;
  v24 = (unsigned int *)v76;
  LOWORD(v107[28]) = a5;
  HIDWORD(v107[1]) = 4;
  v107[27] = v77;
  if ( a2 == 2 )
    *(_DWORD *)((char *)&v107[28] + 2) = v76->Next;
  else
    *(_SLIST_ENTRY *)((char *)&v107[28] + 2) = *v76;
  WORD1(v107[30]) = a7;
  if ( v83 )
    *(_QWORD *)((char *)&v107[30] + 4) = *v83;
  v107[32] = Context;
  _InterlockedIncrement((volatile signed __int32 *)Context + 38);
  v25 = *a15;
  v107[34] = a15;
  if ( v25 == 1634496585 )
  {
    CarAcquireCacheAwareReference(*((_QWORD *)a15 + 4), 1LL);
  }
  else if ( v25 == 1701736521 )
  {
    _InterlockedIncrement(a15 + 1);
  }
  LODWORD(v107[33]) = a10;
  v107[40] = a12;
  v107[3] = WfpAlepAuthorizeSendCompletion;
  v26 = *(unsigned int ***)(v23 + 16);
  LOBYTE(v107[41]) = 0;
  v107[9] = InterruptTimePrecise;
  LOBYTE(v107[10]) = 1;
  if ( a2 == 2 )
  {
    v80 = 48;
    v107[7] = &dword_1C02072FC;
    LODWORD(v92) = 3;
    v107[6] = &dword_1C0207300;
    v107[8] = &dword_1C02072F8;
    v27 = *v26;
    v90 = (unsigned __int16 *)&unk_1C01C9A90;
    v28 = *v27;
    DWORD2(v91) = _byteswap_ulong(*v24);
    DWORD2(v92) = _byteswap_ulong(v28);
    LODWORD(v91) = 3;
  }
  else
  {
    LODWORD(v92) = 11;
    LOWORD(v80) = 50;
    v107[7] = &dword_1C0207320;
    v107[6] = &dword_1C0207324;
    v107[8] = &dword_1C020731C;
    v62 = *v26;
    v90 = (unsigned __int16 *)&unk_1C01C9AEA;
    *((_QWORD *)&v92 + 1) = v62;
    LODWORD(v91) = 11;
    *((_QWORD *)&v91 + 1) = v24;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v30 = (char *)endpointHandleTable + v29;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v29 + 64), &LockHandle);
  v31 = 0;
  if ( *((int *)v30 + 18) >= 0 )
  {
    v32 = v30 + 128;
    do
    {
      while ( *v32 )
        ;
      ++v31;
      v32 += 16;
    }
    while ( v31 <= *((_DWORD *)v30 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v29 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v29 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    WfpHashtableInsert((char *)endpointHandleTable + v29 + 384, a1 + 520);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v29 + 384));
    v102[1] = a1 + 104;
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v33 = v103;
  v110 = 0LL;
  v34 = *(_QWORD *)(v77 + 8);
  v108 = 0LL;
  v109 = 0LL;
  v35 = WfpAlepAuthorizeSend(
          a1,
          v80,
          v90,
          a2,
          v78,
          v77,
          &v92,
          a5,
          *(_BYTE *)(v77 + 24),
          *(_QWORD *)(v34 + 16),
          v76,
          &v91,
          a7,
          v83,
          (unsigned int **)Context,
          v79,
          a11,
          a12,
          (__int64)v107,
          v84,
          v86,
          (__int64)a15,
          v95,
          v94,
          &v108,
          a19,
          v103,
          (__int64)v75);
  v84 = v35;
  v36 = BYTE1(v107[10]);
  *v96 = v110;
  v74 = v36;
  if ( !v36 )
  {
    if ( *a19 && !*v33 )
    {
      if ( ((__int64)(*a19)[2].Next & 0x8000) != 0 )
        v35 = -1073741790LL;
      v84 = v35;
    }
    if ( v35 )
      goto LABEL_101;
  }
  v37 = *a19;
  if ( *a19 )
  {
    v38 = *a19;
    memset(&v105, 0, sizeof(v105));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v38, &v105);
    while ( *((_DWORD *)&v37->Next + 2) )
      ;
    if ( (*(_DWORD *)(a1 + 32) & 0x10) == 0 && *(_DWORD *)(a1 + 24) != 17 && (*(_DWORD *)(a1 + 36) & 0x2000) != 0 || a12 )
    {
      _InterlockedOr((volatile signed __int32 *)&(*a19)[2].Next + 1, 0x2000u);
      if ( a12 && (v33 || !(*a19)[27].Next) && *((_DWORD *)&v37[1].Next + 2) == 6 && ((__int64)v37[2].Next & 0x10) == 0 )
      {
        (*a19)[27].Next = (_SLIST_ENTRY *)a12;
        _InterlockedIncrement((volatile signed __int32 *)(a12 + 360));
      }
    }
    KeReleaseInStackQueuedSpinLock(&v105);
    _InterlockedOr((volatile signed __int32 *)&v37[2].Next + 1, 0x80u);
    v39 = v74;
    if ( !v74 )
      goto LABEL_29;
    if ( !v75[0] )
    {
      v63 = v107[42];
      memset(&v106, 0, sizeof(v106));
      WfpAcquireSpinLock(v107[42], &v106);
      v64 = gWfpPerProContext == 0;
      v65 = *(_BYTE *)(v63 + 328);
      *(_QWORD *)(v63 + 16) = *a19;
      if ( !v64 )
      {
        v66 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v66 == 4 )
          **v66 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v106);
      if ( v65 )
        WfpAleHandleSendCompletion((PSLIST_ENTRY)v63);
    }
  }
  else
  {
LABEL_101:
    v39 = v36;
  }
  if ( v39 )
    return 259LL;
LABEL_29:
  v40 = 0LL;
  v41 = 1;
  v79 = v108;
  v97 = 0LL;
  if ( dword_1C01FE7B8 )
  {
    v42 = 82;
    v43 = 85;
    if ( a2 != 2 )
    {
      v43 = 89;
      v42 = 86;
    }
    do
      v41 &= KfdIsLayerEmpty((unsigned __int16)v42++);
    while ( v42 <= v43 );
    if ( !BYTE1(v107[10]) )
    {
      v44 = KeQueryInterruptTimePrecise(&v97);
      if ( v44 > v107[9] )
        v40 = (v44 - v107[9]) / 0xA;
      if ( (unsigned int)dword_1C01FE7B8 > 5
        && (qword_1C01FE7C8 & 0x400000000000LL) != 0
        && (qword_1C01FE7D0 & 0x400000000000LL) == qword_1C01FE7D0 )
      {
        v98 = 1LL;
        v117 = &v98;
        v118[0] = 8LL;
        v99 = v40;
        v118[1] = &v99;
        v118[3] = &v100;
        v118[5] = &v101;
        v87 = v79;
        v118[7] = &v87;
        v118[9] = &v81;
        v118[11] = &v82;
        v118[13] = &v88;
        v118[15] = &v85;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1C01FE7C0;
        v118[2] = 8LL;
        v100 = v40;
        v118[4] = 8LL;
        v101 = v40;
        v118[6] = 8LL;
        v118[8] = 4LL;
        v81 = a2;
        v118[10] = 2LL;
        v82 = 0;
        v118[12] = 2LL;
        v88 = 0;
        v118[14] = 4LL;
        v85 = v41;
        v118[16] = 4LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x400000000000LL;
        v112 = *(unsigned __int16 *)off_1C01FE7C0;
        v114 = &unk_1C01CEC75;
        v113 = 2;
        v115 = 183;
        v116 = 1;
        v79 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FE7E0 == TlgAggregateInternalRegisteredProviderEtwCallback )
        {
          v53 = 0;
          v54 = (char *)&unk_1C01CEC77;
          do
            v55 = *v54++;
          while ( v55 < 0 );
          while ( *v54++ )
            ;
          if ( v54 >= byte_1C01CED2C )
            goto LABEL_104;
          do
          {
            while ( *v54++ )
              ;
            v58 = *v54;
            v59 = 0;
            ++v54;
            if ( v58 < 0 )
            {
              v59 = *v54;
              v58 &= ~0x80u;
              ++v54;
            }
            if ( v59 >= 0 )
              break;
            while ( 1 )
            {
              v60 = *v54;
              if ( *v54 >= 0 )
                break;
              if ( *v54 != (char)0x80 )
                goto LABEL_76;
              ++v54;
            }
            if ( v58 != 9 )
              break;
            if ( (unsigned __int8)(v60 - 113) > 2u )
              break;
            v61 = v53++;
            BYTE5(v118[2 * v61]) = v60;
          }
          while ( v54 < byte_1C01CED2C );
LABEL_76:
          if ( v53 )
          {
            LOBYTE(v45) = 11;
            InsertEventEntryInLookUpTable(
              (unsigned int)&dword_1C01FE7B8,
              (unsigned int)&EventDescriptor,
              v45,
              (unsigned int)&UserData,
              v53);
          }
          else
          {
LABEL_104:
            EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
          }
        }
      }
    }
  }
  if ( (_DWORD)v108 != 4097 )
  {
    if ( *(_WORD *)(a1 + 40) == 2 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
        goto LABEL_44;
      v47 = v77;
      v48 = v76;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
        goto LABEL_45;
      v49 = a5;
      WPP_SF_S_IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        16,
        (unsigned int)&WPP_a08c432f00fb386e4cb799676fe97bd9_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(v77 + 16),
        a5,
        (__int64)v76,
        a7,
        *(_DWORD *)(a1 + 24));
    }
    else
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u )
      {
LABEL_44:
        v47 = v77;
        v48 = v76;
LABEL_45:
        v49 = a5;
        goto LABEL_46;
      }
      v47 = v77;
      v48 = v76;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
        goto LABEL_45;
      v49 = a5;
      WPP_SF_S_IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        17,
        (unsigned int)&WPP_a08c432f00fb386e4cb799676fe97bd9_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        **(_QWORD **)(v77 + 16),
        a5,
        (__int64)v76,
        a7,
        *(_DWORD *)(a1 + 24));
    }
LABEL_46:
    if ( (_BYTE)auditInformation )
    {
      if ( a2 == 2 && v78 == 1 || a2 == 23 && v78 == 58 )
      {
        v72 = v83;
        v73 = __ROR2__(*((unsigned __int8 *)v83 + 5), 8);
      }
      else
      {
        v73 = a7;
        v72 = v83;
      }
      if ( a2 == 2 && v78 == 1 || a2 == 23 && v78 == 58 )
        v49 = __ROR2__(*((unsigned __int8 *)v72 + 4), 8);
      WfpAleAuditEvent(
        5156,
        8,
        (unsigned __int16)v80,
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
        a2,
        v47,
        v49,
        (__int64)v48,
        v73,
        *(_WORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
        0LL,
        0LL,
        v109,
        v108);
    }
    goto LABEL_47;
  }
  _InterlockedIncrement((volatile signed __int32 *)v107[7]);
  v67 = v77;
  if ( *(_DWORD *)(v77 + 24) != 1 )
    goto LABEL_116;
  if ( *(_WORD *)(a1 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v68 = v76;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v69 = a5;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          14,
          (unsigned int)&WPP_a08c432f00fb386e4cb799676fe97bd9_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
          **(_QWORD **)(v77 + 16),
          a5,
          (__int64)v76,
          a7,
          *(_DWORD *)(a1 + 24));
LABEL_111:
        v67 = v77;
        goto LABEL_118;
      }
      goto LABEL_117;
    }
LABEL_116:
    v68 = v76;
    goto LABEL_117;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    goto LABEL_116;
  v68 = v76;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v69 = a5;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_a08c432f00fb386e4cb799676fe97bd9_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      **(_QWORD **)(v77 + 16),
      a5,
      (__int64)v76,
      a7,
      *(_DWORD *)(a1 + 24));
    goto LABEL_111;
  }
LABEL_117:
  v69 = a5;
LABEL_118:
  if ( HIBYTE(auditInformation) )
  {
    if ( a2 == 2 && v78 == 1 || a2 == 23 && v78 == 58 )
    {
      v70 = v83;
      v71 = __ROR2__(*((unsigned __int8 *)v83 + 5), 8);
    }
    else
    {
      v71 = a7;
      v70 = v83;
    }
    if ( a2 == 2 && v78 == 1 || a2 == 23 && v78 == 58 )
      v69 = __ROR2__(*((unsigned __int8 *)v70 + 4), 8);
    WfpAleAuditEvent(
      5157,
      16,
      (unsigned __int16)v80,
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 488) + 10LL),
      a2,
      v67,
      v69,
      (__int64)v68,
      v71,
      *(_WORD *)(a1 + 24),
      *(_QWORD *)(*(_QWORD *)(a1 + 488) + 32LL),
      0LL,
      0LL,
      v109,
      v108);
  }
LABEL_47:
  if ( *a15 == 1634496585 )
  {
    IppDereferenceLocalAddress(a15);
  }
  else if ( *a15 == 1701736521 )
  {
    v50 = a15[1];
    if ( v50 == 2 && (*((_BYTE *)a15 + 69) & 9) == 8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a15 + 1) + 316LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a15 + 1) + 344LL) + 56LL));
      v50 = a15[1];
    }
    if ( v50 <= 0 )
LABEL_149:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd(a15 + 1, 0xFFFFFFFF) == 1 )
      IppCleanupNeighbor(a15);
  }
  v51 = (PIO_WORKITEM *)Context;
  if ( *((int *)Context + 38) <= 0 )
    goto LABEL_149;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 38, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(v51[18], (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v51);
  return v84;
}
