/*
 * XREFs of WfpTlShimInspectTcpConfirmReachability @ 0x1C0049A8C
 * Callers:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C001B2E8 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C004CAB4 (WfpAleAuthorizeConnectComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpTlShimInspectTcpConfirmReachability(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 36) & 0x20000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFDFFFF);
    *(_DWORD *)(a1 + 440) = 0;
  }
}
