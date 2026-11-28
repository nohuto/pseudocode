/*
 * XREFs of TcpStartRcvWndModule @ 0x1C0119A50
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F1700 (InetAcquireFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartRcvWndModule()
{
  __int64 v0; // r8

  TcpRcvWndGlobals = 1;
  qword_1C0206E88 = 2 * ReassemblyLimit;
  qword_1C0206E90 = (unsigned __int64)(2 * ReassemblyLimit) >> 2;
  qword_1C0206E98 = InetAcquireFsbPool(28LL, 0x57526354u);
  if ( qword_1C0206E98 )
  {
    TcpStartedModules |= 0x800000uLL;
    return 0LL;
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"FSB pool for receive window tuning blocks (TCP)");
    return 3221225495LL;
  }
}
