/*
 * XREFs of TcpConnectionRundown @ 0x1C00F68AC
 * Callers:
 *     TcpipEtwCallback @ 0x1C00EF504 (TcpipEtwCallback.c)
 *     TcpDoTraceRundown @ 0x1C00F7470 (TcpDoTraceRundown.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0004370 (TcpDereferenceTcb.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001CC00 (INETADDR_SETSOCKADDR.c)
 *     TcpipEvaluateTlFilter @ 0x1C0063A14 (TcpipEvaluateTlFilter.c)
 *     SOCKADDR_SIZE @ 0x1C0088D00 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A4EA0 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0pqbr1qbr3qqx_EtwWriteTransfer @ 0x1C00F6398 (McTemplateK0pqbr1qbr3qqx_EtwWriteTransfer.c)
 *     McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer @ 0x1C00F6478 (McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer.c)
 *     NetioRingBufferPop @ 0x1C00F6774 (NetioRingBufferPop.c)
 *     TcpDereferenceSynTcb @ 0x1C00F7424 (TcpDereferenceSynTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0107A70 (TcpTraceConnectionSummary.c)
 */

void TcpConnectionRundown()
{
  KIRQL v0; // r13
  unsigned __int16 i; // r12
  PRTL_DYNAMIC_HASH_TABLE *v2; // rsi
  PKSPIN_LOCK v3; // rbx
  __int64 p_Blink; // r14
  PKSPIN_LOCK v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r11
  __int8 v11; // al
  unsigned int ProcessId; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // edi
  __int64 ProcessStartKey; // rax
  __int64 v17; // rdx
  PKSPIN_LOCK v18; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  _LIST_ENTRY **v20; // rbx
  PKSPIN_LOCK v21; // rbx
  __int64 v22; // r11
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v24; // rax
  UCHAR v25; // al
  __int64 v26; // r8
  PKSPIN_LOCK v27; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v28; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  PKSPIN_LOCK v30; // rbx
  __int64 v31; // r11
  __int64 v32; // rax
  UCHAR v33; // al
  PKSPIN_LOCK v34; // rbx
  __int64 v35; // rbx
  UCHAR v36; // al
  __int64 v37; // rdx
  __int64 v38; // [rsp+28h] [rbp-E0h]
  __int64 v39; // [rsp+28h] [rbp-E0h]
  __int64 v40; // [rsp+28h] [rbp-E0h]
  PEPROCESS Process; // [rsp+38h] [rbp-D0h]
  __int64 v42; // [rsp+48h] [rbp-C0h]
  __int64 v43; // [rsp+50h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-80h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+A0h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v47[3]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v48; // [rsp+100h] [rbp-8h]
  _TIME_FIELDS TimeFields; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int128 v50; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int128 v51; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int128 v52; // [rsp+138h] [rbp+30h] BYREF
  LARGE_INTEGER v53[12]; // [rsp+148h] [rbp+40h] BYREF

  memset(v47, 0, sizeof(v47));
  v48 = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v53, 0, sizeof(v53));
  TimeFields = 0LL;
  LocalTime.QuadPart = 0LL;
  if ( TcpngStartedModules )
  {
    v0 = KfRaiseIrql(2u);
    for ( i = 0; i < (unsigned __int16)PartitionCount; ++i )
    {
      v2 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * i);
      v3 = (PKSPIN_LOCK)*v2;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
      while ( *((_DWORD *)v3 + 2) )
        ;
      RtlInitWeakEnumerationHashTable(v2[1], &Enumerator);
      while ( 1 )
      {
        v19 = RtlWeaklyEnumerateEntryHashTable(v2[1], &Enumerator);
        if ( !v19 )
          break;
        p_Blink = (__int64)&v19[-2].Linkage.Blink;
        _InterlockedAdd((volatile signed __int32 *)&v19[2].Signature, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
        if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
        {
          v6 = *(_QWORD *)(**(_QWORD **)(p_Blink + 24) + 16LL);
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
            (__int64)v47,
            *(__int128 **)v6,
            *(_DWORD *)(v6 + 8),
            *(_WORD *)(p_Blink + 112));
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
            (__int64)&v47[1] + 12,
            *(__int128 **)(*(_QWORD *)(p_Blink + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(p_Blink + 24) + 8LL),
            *(_WORD *)(p_Blink + 114));
          if ( dword_1C01FFDA4 )
          {
            v11 = TcpipEvaluateTlFilter(
                    *(_WORD *)(*(_QWORD *)(p_Blink + 16) + 24LL),
                    ***(_DWORD ***)(**(_QWORD **)(p_Blink + 24) + 8LL),
                    **(_QWORD **)(**(_QWORD **)(p_Blink + 24) + 16LL),
                    *(_QWORD *)(*(_QWORD *)(p_Blink + 24) + 16LL),
                    v10,
                    p_Blink + 114,
                    *(PEPROCESS *)(p_Blink + 728));
            v7 = 65023LL;
            *(_WORD *)(p_Blink + 690) = *(_WORD *)(p_Blink + 690) & 0xFDFF | ((v11 & 1) << 9);
          }
          if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(p_Blink + 690) & 0x200) != 0) )
          {
            v50 = 0LL;
            if ( Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(p_Blink + 728));
              v13 = *(_QWORD *)(p_Blink + 16);
              v14 = ProcessId;
              v50 = (unsigned __int64)p_Blink;
              v15 = SOCKADDR_SIZE(*(_WORD *)(v13 + 24));
              ProcessStartKey = PsGetProcessStartKey(*(_QWORD *)(p_Blink + 728));
              LODWORD(v43) = v14;
              LODWORD(v42) = *(_DWORD *)(p_Blink + 108);
              LODWORD(Process) = v15;
              LODWORD(v38) = v15;
              McTemplateK0pqbr1qbr3qqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v17,
                (const GUID *)&v50,
                p_Blink,
                v38,
                v47,
                Process,
                (char *)&v47[1] + 12,
                v42,
                v43,
                ProcessStartKey);
            }
          }
          TcpTraceConnectionSummary(p_Blink, v7, v8, v9);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
          TcpDereferenceTcb(p_Blink);
          v18 = (PKSPIN_LOCK)*v2;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
          while ( *((_DWORD *)v18 + 2) )
            ;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
          TcpDereferenceTcb(p_Blink);
          v5 = (PKSPIN_LOCK)*v2;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
          while ( *((_DWORD *)v5 + 2) )
            ;
        }
      }
      RtlEndWeakEnumerationHashTable(v2[1], &Enumerator);
      RtlInitWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
      while ( 1 )
      {
        v28 = RtlWeaklyEnumerateEntryHashTable(v2[1] + 3, &Enumerator);
        if ( !v28 )
          break;
        v20 = &v28[-1].Linkage.Blink;
        _InterlockedAdd((volatile signed __int32 *)&v28[-1].Signature, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v20);
        if ( (*((_BYTE *)v20 + 130) & 1) != 0 )
        {
          INETADDR_SETSOCKADDR(
            (__int16)v20[9][1].Blink,
            (__int64)v47,
            (__int128 *)v20[10][1].Flink->Flink,
            (int)v20[10][1].Flink->Blink,
            *((_WORD *)v20 + 62));
          INETADDR_SETSOCKADDR(
            (__int16)v20[9][1].Blink,
            (__int64)&v47[1] + 12,
            (__int128 *)(v20 + 13),
            *((_DWORD *)v20 + 30),
            *((_WORD *)v20 + 63));
          if ( dword_1C01FFDA4 )
            *((_BYTE *)v20 + 131) ^= (*((_BYTE *)v20 + 131) ^ (4
                                                             * TcpipEvaluateTlFilter(
                                                                 (__int16)v20[9][1].Blink,
                                                                 (int)v20[10]->Blink->Flink->Flink,
                                                                 (__int64)v20[10][1].Flink->Flink,
                                                                 (__int64)(v20 + 13),
                                                                 v22,
                                                                 (__int64)v20 + 126,
                                                                 (PEPROCESS)v20[11][3].Flink))) & 4;
          if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v20 + 131) & 4) != 0) )
          {
            v51 = 0LL;
            if ( Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              Flink = v20[11][3].Flink;
              if ( Flink )
                PsGetProcessStartKey(Flink);
              v24 = v20[9];
              v51 = (unsigned __int64)v20;
              v25 = SOCKADDR_SIZE((ADDRESS_FAMILY)v24[1].Blink);
              LODWORD(v43) = 0;
              LODWORD(v42) = 3;
              LODWORD(Process) = v25;
              LODWORD(v39) = v25;
              McTemplateK0pqbr1qbr3qqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v25,
                (const GUID *)&v51,
                v20,
                v39,
                v47,
                Process,
                (char *)&v47[1] + 12,
                v42,
                v43,
                v26);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
          TcpDereferenceSynTcb(v20);
          v27 = (PKSPIN_LOCK)*v2;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
          while ( *((_DWORD *)v27 + 2) )
            ;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v20);
          TcpDereferenceSynTcb(v20);
          v21 = (PKSPIN_LOCK)*v2;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
          while ( *((_DWORD *)v21 + 2) )
            ;
        }
      }
      RtlEndWeakEnumerationHashTable(v2[1] + 3, &Enumerator);
      RtlInitWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
      for ( j = RtlWeaklyEnumerateEntryHashTable(v2[1] + 1, &Enumerator);
            ;
            j = RtlWeaklyEnumerateEntryHashTable(v2[1] + 1, &Enumerator) )
      {
        v35 = (__int64)j;
        if ( !j )
          break;
        _InterlockedAdd((volatile signed __int32 *)&j[2].Signature, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v35 + 56));
        if ( *(_BYTE *)(v35 + 69) )
        {
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v35 + 48) + 24LL),
            (__int64)v47,
            **(__int128 ***)(*(_QWORD *)(v35 + 80) + 16LL),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 80) + 16LL) + 8LL),
            *(_WORD *)(v35 + 74));
          INETADDR_SETSOCKADDR(
            *(_WORD *)(*(_QWORD *)(v35 + 48) + 24LL),
            (__int64)&v47[1] + 12,
            (__int128 *)(v35 + 88),
            *(_DWORD *)(v35 + 108),
            *(_WORD *)(v35 + 76));
          if ( dword_1C01FFDA4 )
            *(_BYTE *)(v35 + 68) ^= (*(_BYTE *)(v35 + 68) ^ TcpipEvaluateTlFilter(
                                                              *(_WORD *)(*(_QWORD *)(v35 + 48) + 24LL),
                                                              ***(_DWORD ***)(*(_QWORD *)(v35 + 80) + 8LL),
                                                              **(_QWORD **)(*(_QWORD *)(v35 + 80) + 16LL),
                                                              v35 + 88,
                                                              v31,
                                                              v35 + 76,
                                                              0LL)) & 1;
          if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v35 + 68) & 1) != 0) )
          {
            v52 = 0LL;
            if ( Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              v32 = *(_QWORD *)(v35 + 48);
              v52 = (unsigned __int64)v35;
              v33 = SOCKADDR_SIZE(*(_WORD *)(v32 + 24));
              LODWORD(v43) = 0;
              LODWORD(v42) = 10;
              LODWORD(Process) = v33;
              LODWORD(v40) = v33;
              McTemplateK0pqbr1qbr3qqx_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v33,
                (const GUID *)&v52,
                v35,
                v40,
                v47,
                Process,
                (char *)&v47[1] + 12,
                v42,
                v43,
                0LL);
            }
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v35 + 56));
          TcpDereferenceTimeWaitTcb(v35);
          v34 = (PKSPIN_LOCK)*v2;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
          while ( *((_DWORD *)v34 + 2) )
            ;
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v35 + 56));
          TcpDereferenceTimeWaitTcb(v35);
          v30 = (PKSPIN_LOCK)*v2;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v2)->Flags, &LockHandle);
          while ( *((_DWORD *)v30 + 2) )
            ;
        }
      }
      RtlEndWeakEnumerationHashTable(v2[1] + 1, &Enumerator);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    while ( *((_DWORD *)TcpFailureTraceRingBuffer + 3) != *((_DWORD *)TcpFailureTraceRingBuffer + 2) )
    {
      NetioRingBufferPop((unsigned int *)TcpFailureTraceRingBuffer, v53);
      ExSystemTimeToLocalTime(&v53[8], &LocalTime);
      RtlTimeToTimeFields(&LocalTime, &TimeFields);
      if ( dword_1C01FFDA4 == 1 && byte_1C0207DE7 < 0 )
      {
        SOCKADDR_SIZE(WORD2(v53[3].QuadPart));
        v36 = SOCKADDR_SIZE(v53[0].LowPart);
        McTemplateK0qqbr1qbr3qqhhhqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v37,
          v36,
          v53[7].LowPart,
          v36,
          (__int64)v53,
          v37,
          (__int64)&v53[3].QuadPart + 4,
          v53[11].QuadPart,
          v53[9].QuadPart,
          TimeFields.Hour,
          TimeFields.Minute,
          TimeFields.Second,
          SBYTE4(v53[11].QuadPart),
          v53[10].QuadPart);
      }
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v0);
  }
}
