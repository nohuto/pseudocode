/*
 * XREFs of TcpInitializeFastopenKeyGeneration @ 0x1C0103C88
 * Callers:
 *     TcpStartTcbModule @ 0x1C0106940 (TcpStartTcbModule.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C0088B8C (TcpUpdateFastopenKey.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101BA0 (McTemplateK0qq_EtwWriteTransfer.c)
 *     RtlInitializeScalableMrswLock @ 0x1C0101D44 (RtlInitializeScalableMrswLock.c)
 */

NTSTATUS TcpInitializeFastopenKeyGeneration()
{
  NTSTATUS result; // eax
  __int64 v1; // [rsp+20h] [rbp-18h]
  int pbInput; // [rsp+40h] [rbp+8h] BYREF

  pbInput = 128;
  RtlInitializeScalableMrswLock((__int64)&qword_1C0208400);
  result = BCryptOpenAlgorithmProvider(&phAlgorithm, L"RNG", 0LL, 1u);
  if ( result >= 0 )
  {
    result = BCryptOpenAlgorithmProvider(&hAlgorithm, L"AES", 0LL, 1u);
    if ( result >= 0 )
    {
      BCryptSetProperty(hAlgorithm, L"KeyLength", (PUCHAR)&pbInput, 4u, 0);
      BCryptSetProperty(hAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0);
      return TcpUpdateFastopenKey(0LL, 0);
    }
    else
    {
      if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE1 & 0x10) != 0 )
      {
        LODWORD(v1) = result;
        result = McTemplateK0qq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                   &MICROSOFT_TCPIP_PROVIDER,
                   4,
                   v1);
      }
      hAlgorithm = 0LL;
    }
  }
  else
  {
    if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE1 & 0x10) != 0 )
    {
      LODWORD(v1) = result;
      result = McTemplateK0qq_EtwWriteTransfer(
                 MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCP_FASTOPEN_KEY_UPDATE_FAILURE,
                 &MICROSOFT_TCPIP_PROVIDER,
                 3,
                 v1);
    }
    phAlgorithm = 0LL;
  }
  return result;
}
