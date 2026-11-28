/*
 * XREFs of TcpStartSackModule @ 0x1C0118090
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EFF70 (InetAcquireFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartSackModule()
{
  __int64 v0; // r8

  TcpSackPool = InetAcquireFsbPool(24LL, 0x61536354u);
  if ( TcpSackPool )
  {
    TcpStartedModules |= 0x10000uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"SACK-block pool (TCP)");
    return 3221225495LL;
  }
}
