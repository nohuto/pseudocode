/*
 * XREFs of TcpUpdateRateLimitingSetting @ 0x1C01091DC
 * Callers:
 *     TcpSetAllSecurityParameters @ 0x1C00FA410 (TcpSetAllSecurityParameters.c)
 *     TcpSecuritySetAllParameters @ 0x1C0113F74 (TcpSecuritySetAllParameters.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C001FFAC (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpUpdateRateLimitingSetting(char *a1)
{
  char v1; // bl
  signed __int32 v2; // eax
  KIRQL v3; // di
  unsigned __int64 v4; // rcx

  v1 = *a1;
  v2 = _InterlockedCompareExchange(&TcpEnableConnectionRateLimiting, *a1 != 0, *a1 == 0);
  if ( TcpEnableConnectionRateLimiting != v2 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
    v4 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    if ( v1 )
    {
      TcpCreateAndConnectTcbRateLimitDepth = 1;
      TcpDeferExecution(v4, 0);
    }
    else if ( TcpCreateAndConnectTcbRateLimitDepth )
    {
      --TcpCreateAndConnectTcbRateLimitDepth;
    }
    KeReleaseSpinLock(&TcpCreateAndConnectTcbRateLimitSpinLock, v3);
  }
}
