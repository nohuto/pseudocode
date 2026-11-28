/*
 * XREFs of TcpStartBandwidthModule @ 0x1C010DEB0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EFF70 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EFFC8 (InetReleaseFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartBandwidthModule()
{
  __int64 v0; // r8
  const wchar_t *v1; // r9

  TcpRcvBwPool = InetAcquireFsbPool(56LL, 0x57426354u);
  if ( !TcpRcvBwPool )
  {
    if ( dword_1C01FED64 != 1 || (byte_1C0206DA3 & 8) == 0 )
    {
LABEL_10:
      if ( TcpBwBucketPool )
        InetReleaseFsbPool(TcpBwBucketPool);
      goto LABEL_12;
    }
    v1 = L"FSB pool for receiver bandwidth estimation blocks (TCP)";
LABEL_9:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v1);
    goto LABEL_10;
  }
  TcpBwBucketPool = InetAcquireFsbPool(64LL, 0x57426354u);
  if ( TcpBwBucketPool )
  {
    TcpStartedModules |= 0x8000000uLL;
    return 0LL;
  }
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
  {
    v1 = L"bandwidth estimation bucket pools (TCP)";
    goto LABEL_9;
  }
LABEL_12:
  if ( TcpRcvBwPool )
    InetReleaseFsbPool(TcpRcvBwPool);
  return 3221225495LL;
}
