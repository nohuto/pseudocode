/*
 * XREFs of IPSecReleaseInboundTunnelState @ 0x1C024A3E8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0082130 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecReleaseInboundTunnelState(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)a1 &= ~0x200u;
  *(_QWORD *)(a1 + 560) = result;
  return result;
}
