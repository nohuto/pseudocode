/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C007D740
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C00269FC (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002A96C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002CE20 (IppFindNextHopAtDpc.c)
 *     IppAllocatePathUnderLock @ 0x1C00301F8 (IppAllocatePathUnderLock.c)
 *     IppLbPrevalidateReceive @ 0x1C0038440 (IppLbPrevalidateReceive.c)
 *     IppFindOrCreatePath @ 0x1C003C420 (IppFindOrCreatePath.c)
 *     IppFindSourceAtDpcHelper @ 0x1C006BAFC (IppFindSourceAtDpcHelper.c)
 *     IppFindPathUnderLock @ 0x1C006C1CC (IppFindPathUnderLock.c)
 *     IppGetScopeId @ 0x1C006C4B4 (IppGetScopeId.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C006FD48 (IppFindDefaultInterfaceForZone.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0076970 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C007A030 (IppProcessPhysicalInterfaceRequest.c)
 *     IppForwardPackets @ 0x1C007E118 (IppForwardPackets.c)
 *     IppUpdateZoneIndices @ 0x1C0082D98 (IppUpdateZoneIndices.c)
 *     IppGetExternalScopeId @ 0x1C008ED84 (IppGetExternalScopeId.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x1C0097454 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppValidateRouteLookup @ 0x1C0097D24 (IppValidateRouteLookup.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0156028 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0175250 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
    return a1[2];
  if ( a2 < 14 )
    return a1[a2 + 194] & 0xFFFFFFF;
  return **(unsigned int **)a1;
}
