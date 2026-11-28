/*
 * XREFs of IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0096F60
 * Callers:
 *     IppJoinGroupAtFl @ 0x1C0090818 (IppJoinGroupAtFl.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0096B1C (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0097A40 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0163798 (IppFindAndDereferenceMulticastGroup.c)
 *     IppCancelMulticastTimer @ 0x1C0172A7C (IppCancelMulticastTimer.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0172ED4 (IppProcessMulticastDiscoveryQuery.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C01732B8 (IppProcessMulticastDiscoveryReport.c)
 *     IppResetAllMulticastGroups @ 0x1C01733AC (IppResetAllMulticastGroups.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C0197040 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C00271E8 (CarReleaseCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C0087234 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0093800 (IppDeleteAdaptiveTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0161950 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C0165D64 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

char __fastcall IppDereferenceLocalMulticastAddressUnderLock(__int64 a1)
{
  __int64 v1; // rdi
  char result; // al
  __int64 *v4; // rdx
  int v5; // r8d
  int v6; // esi
  _DWORD *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // [rsp+90h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  result = CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 32));
  if ( result )
  {
    v4 = (__int64 *)(a1 + 72);
    if ( (__int64 *)*v4 != v4 )
    {
      IppDeleteAdaptiveTableEntry(v1 + 680, v4);
      v6 = *(_DWORD *)(a1 + 216);
      v9 = *(_QWORD *)(a1 + 208);
      if ( (byte_1C0206DAC & 0x10) != 0 )
      {
        v7 = *(_DWORD **)(a1 + 8);
        if ( *(char **)(*(_QWORD *)v7 + 40LL) == Ipv4Global )
        {
          if ( dword_1C01FED64 == 1 )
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
        else if ( dword_1C01FED64 == 1 )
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
        (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL) + 40LL))(&v9);
      }
    }
    if ( (byte_1C0206DA4 & 0x10) == 0 )
      return IppCleanupLocalAddress(a1);
    v8 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
    if ( (char *)v8 == Ipv4Global )
    {
      if ( dword_1C01FED64 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v1 + 412) & 2) == 0 )
        return IppCleanupLocalAddress(a1);
    }
    else if ( dword_1C01FED64 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v1 + 412) & 2) == 0 )
    {
      return IppCleanupLocalAddress(a1);
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED,
      v8,
      *(_DWORD *)(v1 + 8),
      *(_QWORD *)(v8 + 8));
    return IppCleanupLocalAddress(a1);
  }
  return result;
}
