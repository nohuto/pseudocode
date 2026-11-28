/*
 * XREFs of IppIsOffLinkRoute @ 0x1C007CC1C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002CE20 (IppFindNextHopAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C007CAB0 (IpNlpSuspectPathReachability.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C007CC84 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IppDetectGatewayReachability @ 0x1C008AE10 (IppDetectGatewayReachability.c)
 *     IppIsUnconstrainedRouteLookupAllowed @ 0x1C0158DA4 (IppIsUnconstrainedRouteLookupAllowed.c)
 *     IppSetAllRouteState @ 0x1C015A754 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsOffLinkRoute(__int64 a1)
{
  char v1; // cl
  char v3; // al

  if ( !*(_QWORD *)(a1 + 144) )
    return 0;
  v3 = *(_BYTE *)(a1 + 28);
  v1 = 1;
  if ( (v3 & 1) != 0 )
    return 0;
  return v1;
}
