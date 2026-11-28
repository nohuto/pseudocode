/*
 * XREFs of WfpAleFreePeerTargetName @ 0x1C00874E8
 * Callers:
 *     WfpAlepSetPeerTarget @ 0x1C0045424 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0045784 (WfpAleCopyPeerTargetName.c)
 *     WfpAlepFreePeerInformation @ 0x1C0087420 (WfpAlepFreePeerInformation.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C01324A8 (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecDestroyAleDiscardState @ 0x1C017D138 (IPsecDestroyAleDiscardState.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0087534 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpAleFreePeerTargetName(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    WfpNamedPoolFree(0x54506C41u);
    WfpNamedPoolFree(0x54506C41u);
    return WfpNamedPoolFree(0x54506C41u);
  }
  return result;
}
