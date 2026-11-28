/*
 * XREFs of WfpTlShimInspectTcpConfirmReachability @ 0x1C001CB6C
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C001FB94 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C006F838 (WfpAleAuthorizeAcceptComplete.c)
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
