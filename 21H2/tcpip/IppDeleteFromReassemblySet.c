/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1C01773D4
 * Callers:
 *     IppCheckReassemblyQuota @ 0x1C0176F80 (IppCheckReassemblyQuota.c)
 *     IppGroupFragments @ 0x1C0177718 (IppGroupFragments.c)
 *     IppReassemblyFindLocation @ 0x1C01788C0 (IppReassemblyFindLocation.c)
 *     Ipv4pReassembleDatagram @ 0x1C0190EF8 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReceiveFragment @ 0x1C0191638 (Ipv4pReceiveFragment.c)
 *     Ipv6pReassembleDatagram @ 0x1C0199FFC (Ipv6pReassembleDatagram.c)
 *     Ipv6pReceiveFragment @ 0x1C019A778 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFragmentGroup @ 0x1C0177308 (IppDeleteFragmentGroup.c)
 *     IppDeleteReassembly @ 0x1C0177404 (IppDeleteReassembly.c)
 *     IppRemoveFromReassemblySet @ 0x1C0178ED0 (IppRemoveFromReassemblySet.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, _DWORD *a2)
{
  IppRemoveFromReassemblySet(a1);
  if ( a2[16] == 1 )
    IppDeleteReassembly(a2);
  else
    IppDeleteFragmentGroup(a2);
}
