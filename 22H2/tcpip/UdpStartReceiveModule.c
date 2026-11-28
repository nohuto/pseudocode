/*
 * XREFs of UdpStartReceiveModule @ 0x1C011CB40
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EFF70 (InetAcquireFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 UdpStartReceiveModule()
{
  __int64 v0; // r8

  UdpMessageIndicationPool = InetAcquireFsbPool(208LL, 0x494D6455u);
  if ( UdpMessageIndicationPool )
  {
    UdpStartedModules |= 4uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"message-indication module (UDP)");
    return 3221225495LL;
  }
}
