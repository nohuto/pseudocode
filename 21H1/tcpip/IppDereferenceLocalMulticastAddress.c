/*
 * XREFs of IppDereferenceLocalMulticastAddress @ 0x1C006B5A0
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00269FC (IppEvaluateSortInformation.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0028D90 (Ipv6EnumerateAllPaths.c)
 *     IppFindNextHopAtDpc @ 0x1C002CE20 (IppFindNextHopAtDpc.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IppJoinPath @ 0x1C003D3E0 (IppJoinPath.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IpNlpDereferenceNextHop @ 0x1C006B500 (IpNlpDereferenceNextHop.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C006B818 (IppSetNextHopInPathUnderLock.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C007C510 (IpNlpDereferenceLocalAddress.c)
 *     IpFlcAddGroupComplete @ 0x1C0087270 (IpFlcAddGroupComplete.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C008CC58 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastSessionState @ 0x1C008CD68 (IppModifyMulticastSessionState.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0163890 (IpGetAllLocalMulticastAddressParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0163A30 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C007E848 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008A188 (IppDeleteAdaptiveTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0163330 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C0167674 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

void __fastcall IppDereferenceLocalMulticastAddress(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // r8
  __int64 v4; // r14
  int v5; // r8d
  int v6; // esi
  _DWORD *v7; // rdx
  _DWORD *v8; // r9
  __int64 v9; // r8
  int v10; // [rsp+28h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-38h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 152));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 392), &LockHandle);
  while ( *(_DWORD *)(v1 + 400) )
    ;
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v3
                                    + (unsigned int)(*(_DWORD *)(v3 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v3 + 20)))),
          0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
    && _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
  {
    if ( *(_QWORD *)(a1 + 72) != a1 + 72 )
    {
      IppDeleteAdaptiveTableEntry(v4 + 680);
      v6 = *(_DWORD *)(a1 + 216);
      v12 = *(_QWORD *)(a1 + 208);
      if ( (byte_1C0206C4C & 0x10) != 0 )
      {
        v7 = *(_DWORD **)(a1 + 8);
        if ( *(char **)(*(_QWORD *)v7 + 40LL) == &Ipv4Global )
        {
          if ( dword_1C01FECA4 == 1 )
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              v5,
              0,
              v7[2],
              ***(_DWORD ***)(a1 + 16),
              0,
              0LL,
              v6,
              0);
        }
        else if ( dword_1C01FECA4 == 1 )
        {
          McTemplateK0qqqqbr3qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
            v5,
            0,
            v7[2],
            0,
            16,
            **(_QWORD **)(a1 + 16),
            v6,
            0);
        }
      }
      while ( v6 > 0 )
      {
        --v6;
        (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL) + 40LL))(&v12);
      }
    }
    if ( (byte_1C0206C44 & 0x10) != 0 )
    {
      v8 = *(_DWORD **)v4;
      v9 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
      if ( (char *)v9 == &Ipv4Global )
      {
        if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v4 + 412) & 2) != 0) )
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_ADDRESS_DELETED,
            v9,
            *(_DWORD *)(v4 + 8),
            *(_QWORD *)(v9 + 8),
            v10,
            0,
            0LL,
            0,
            ***(_DWORD ***)(a1 + 16),
            0LL,
            4,
            *v8);
      }
      else if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v4 + 412) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_ADDRESS_DELETED,
          v9,
          *(_DWORD *)(v4 + 8),
          *(_QWORD *)(v9 + 8),
          v10,
          0,
          0LL,
          *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
          0,
          **(_QWORD **)(a1 + 16),
          6,
          *v8);
      }
    }
    IppCleanupLocalAddress(a1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(int *)(v1 + 152) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 152), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *(PIO_WORKITEM *)(v1 + 144),
      (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v1);
}
