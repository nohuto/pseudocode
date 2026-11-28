/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C0165134
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C005577C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0099C70 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00A9DE0 (Ipv6pCreatePublicAddress.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C0156AF8 (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0164608 (IppCreateLocalTemporaryAddress.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C018EAE0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddressInterface @ 0x1C018EC20 (Ipv4pAddressInterface.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C01980A0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pAddressInterface @ 0x1C0198200 (Ipv6pAddressInterface.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C0037E0C (IppFindAdaptiveTableEntry.c)
 *     IppGetAddressEntrySize @ 0x1C00381D8 (IppGetAddressEntrySize.c)
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C0088784 (IppCleanupLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C008E908 (IppNotifyAddressChange.c)
 *     IppRestartDad @ 0x1C008F138 (IppRestartDad.c)
 *     IppCreateLocalAddress @ 0x1C00906FC (IppCreateLocalAddress.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C00953B4 (IppInsertAdaptiveTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C01631C0 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0163A64 (IppAddAutoConfiguredRoutesForAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        const void *a2,
        int a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 *a13)
{
  unsigned int v17; // r13d
  __int64 v18; // rax
  char *v19; // rdx
  __int64 v20; // r10
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  __int64 p_OrderedPointer; // rbx
  __int64 LocalAddress; // rax
  int v25; // ebp
  _OWORD *ErrorLogEntry; // rax
  __int64 (__fastcall *v27)(__int64, const void *); // rax
  void (__fastcall *v28)(__int64, const void *); // rax
  _DWORD *v29; // r9
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // [rsp+28h] [rbp-80h]
  __int64 v33; // [rsp+70h] [rbp-38h] BYREF
  __int64 v34; // [rsp+78h] [rbp-30h]
  int v35; // [rsp+B0h] [rbp+8h]
  unsigned int v36; // [rsp+C0h] [rbp+18h] BYREF

  v33 = 0LL;
  v36 = 0;
  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  switch ( a3 )
  {
    case 1:
      v18 = 608LL;
      break;
    case 2:
      v18 = 632LL;
      break;
    case 4:
      v18 = 656LL;
      break;
    default:
      v18 = 680LL;
      break;
  }
  v34 = v18 + a4;
  v35 = IppGetAddressEntrySize(a3) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v20, v19, v35, v17, (PVOID *)&v33, (TABLE_SEARCH_RESULT *)&v36);
  if ( !AdaptiveTableEntry )
  {
    p_OrderedPointer = a12;
    if ( !a12 )
    {
      if ( a5 == 68 && *(_DWORD *)(a4 + 520) >= 0x64u )
        return 3221225626LL;
      LocalAddress = IppCreateLocalAddress(a1, a2, a3, (__int64 *)a4, a5, a6, a7, a8, a10, 1, 0);
      p_OrderedPointer = LocalAddress;
      if ( !LocalAddress )
        return (unsigned int)-1073741670;
      if ( *(_BYTE *)(a1 + 19714) )
      {
        if ( *(_BYTE *)(LocalAddress + 60) == 68 && ++*(_DWORD *)(a4 + 520) == 100 )
        {
          ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
          if ( ErrorLogEntry )
          {
            *ErrorLogEntry = 0LL;
            ErrorLogEntry[1] = 0LL;
            ErrorLogEntry[2] = 0LL;
            *((_DWORD *)ErrorLogEntry + 3) = -2147479444;
            IoWriteErrorLogEntry(ErrorLogEntry);
          }
        }
      }
    }
    v27 = *(__int64 (__fastcall **)(__int64, const void *))(a1 + 120);
    if ( !v27 || (v25 = v27(a4, a2), v25 >= 0) )
    {
      *(_WORD *)(p_OrderedPointer + 56) = *(_WORD *)(p_OrderedPointer + 56) & 0xFFF7 | (8 * (a9 & 1));
      if ( a3 == 1 && *(int *)(p_OrderedPointer + 104) < 3
        || (*(_BYTE *)(a4 + 410) & 3) == 2
        || (v25 = IppAddAutoConfiguredRoutesForAddress(p_OrderedPointer, a11), v25 >= 0) )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), 1);
        v31 = v34;
        *(_QWORD *)(p_OrderedPointer + 64) = MEMORY[0xFFFFF78000000014];
        IppInsertAdaptiveTableEntry(v31, (_QWORD *)(p_OrderedPointer + 72), v35, v17, v33, v36);
        if ( a3 == 1 )
        {
          IppNotifyAddressChange(p_OrderedPointer, 1, 0);
          if ( *(int *)(p_OrderedPointer + 104) >= 3 )
            ++*(_DWORD *)(*(_QWORD *)(p_OrderedPointer + 8) + 600LL);
          IppRestartDad(p_OrderedPointer, 0);
        }
        goto LABEL_45;
      }
      v28 = *(void (__fastcall **)(__int64, const void *))(a1 + 128);
      if ( v28 )
        v28(a4, a2);
    }
    if ( (byte_1C0207DE4 & 0x10) != 0 )
    {
      v29 = *(_DWORD **)a4;
      v30 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
      if ( (char *)v30 == Ipv4Global )
      {
        if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 412) & 2) != 0) )
          McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_ADDRESS_DELETED,
            v30,
            *(_DWORD *)(a4 + 8),
            *(const char **)(v30 + 8),
            v32,
            0,
            0LL,
            0,
            ***(_DWORD ***)(p_OrderedPointer + 16),
            0LL,
            4,
            *v29);
      }
      else if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 412) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_ADDRESS_DELETED,
          v30,
          *(_DWORD *)(a4 + 8),
          *(const char **)(v30 + 8),
          v32,
          0,
          0LL,
          *(unsigned __int16 *)(*(_QWORD *)(v30 + 16) + 6LL),
          0,
          **(_QWORD **)(p_OrderedPointer + 16),
          6,
          *v29);
      }
    }
    IppCleanupLocalAddress(p_OrderedPointer);
    return (unsigned int)v25;
  }
  p_OrderedPointer = (__int64)&AdaptiveTableEntry[-1].OrderedPointer;
  CarAcquireCacheAwareReference(*(_QWORD *)&AdaptiveTableEntry[-1].DeleteCount, 1);
LABEL_45:
  *a13 = p_OrderedPointer;
  return 0LL;
}
