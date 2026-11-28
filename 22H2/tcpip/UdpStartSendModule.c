/*
 * XREFs of UdpStartSendModule @ 0x1C011C730
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 UdpStartSendModule()
{
  __int64 v0; // r8
  __int64 v2; // r8

  qword_1C0209CB8 = NetioAllocateNetBufferListNetBufferMdlAndDataPool(64LL, 81LL, 1818381909LL);
  if ( !qword_1C0209CB8 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"NetBufferList pool (UDP)");
    return 3221225495LL;
  }
  qword_1C0209CB0 = NetioAllocateNetBufferMdlAndDataPool(81LL, 1649296469LL);
  if ( !qword_1C0209CB0 )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"NetBuffer pool (UDP)");
    NetioFreeNetBufferListNetBufferMdlAndDataPool(qword_1C0209CB8);
    return 3221225495LL;
  }
  UdpStartedModules |= 2uLL;
  return 0LL;
}
