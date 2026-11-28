/*
 * XREFs of _tlgCreate1Sz_char @ 0x1C00A343C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00273E0 (IpNlpSetSessionInfo.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003ECF0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00812E0 (Ipv6pFragmentPacketHelper.c)
 *     NetioHistogramUpload @ 0x1C00A4ABC (NetioHistogramUpload.c)
 *     TcpTraceConnectionSummary @ 0x1C0106348 (TcpTraceConnectionSummary.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B1CE0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = &unk_1C01D2066;
    result = 1LL;
  }
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
