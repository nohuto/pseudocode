/*
 * XREFs of TcpStartInputModule @ 0x1C0117A60
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F1680 (InetAcquireFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartInputModule()
{
  __int64 v0; // r8

  TcpInputPool = InetAcquireFsbPool(24LL, 0x6E496354u);
  if ( TcpInputPool )
  {
    TcpStartedModules |= 0x80000uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"input-queue pool (TCP)");
    return 3221225495LL;
  }
}
