/*
 * XREFs of IppAllocateIcmpError @ 0x1C005DE7C
 * Callers:
 *     IppSendError @ 0x1C005D0B8 (IppSendError.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016E0E0 (IpIpsProviderSendIcmpError.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0193160 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAllocateIcmpError(__int64 *a1, PVOID *a2, unsigned int a3, ULONG a4)
{
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8

  if ( _InterlockedIncrement(&dword_1C0207A5C) > 1000 )
  {
LABEL_8:
    _InterlockedDecrement(&dword_1C0207A5C);
    return 3221225626LL;
  }
  *a2 = 0LL;
  v8 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, 0);
  *a1 = v8;
  if ( !v8 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"ICMP error packet (IPNG)");
    goto LABEL_8;
  }
  if ( (int)NetioRetreatNetBufferList(v8, a4, a3) >= 0 )
  {
    *a2 = NdisGetDataBuffer(*(PNET_BUFFER *)(*a1 + 8), a4, 0LL, 1u, 0);
    return 0LL;
  }
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v10,
      L"retreat ICMP error packet (IPNG)");
  NetioDereferenceNetBufferList(*a1, 0LL);
  *a1 = 0LL;
  return 3221225626LL;
}
