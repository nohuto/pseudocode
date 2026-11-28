/*
 * XREFs of IppStartSessionManager @ 0x1C01612D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeSessionState @ 0x1C0160B14 (IppInitializeSessionState.c)
 */

__int64 IppStartSessionManager()
{
  __int64 v0; // r8
  __int64 v2; // r8

  SessionStatePool = FsbCreatePool(128LL, 0LL, 1936937033LL, 0LL);
  if ( !SessionStatePool )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"SessionStatePool (IPNG)");
    return 3221225626LL;
  }
  MulticastSessionStatePool = FsbCreatePool(64LL, 0LL, 1936937033LL, 0LL);
  if ( !MulticastSessionStatePool )
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"MulticastSessionStatePool (IPNG)");
    FsbDestroyPool(SessionStatePool);
    return 3221225626LL;
  }
  IppInitializeSessionState((__int64)&IppSendDirectSessionState);
  dword_1C0202FC8 = 16711935;
  IppInitializeSessionState((__int64)IcmpEchoRequestSessionState);
  byte_1C02026ED |= 4u;
  IppInitializeSessionState((__int64)&Ipv6pNdSessionState);
  dword_1C02025A8 = 16711935;
  _InterlockedExchangeAdd(&IpModuleStatus, 1u);
  return 0LL;
}
