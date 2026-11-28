/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C00863A0
 * Callers:
 *     IppEvaluateSortInformation @ 0x1C002880C (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C002C77C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 *     IppAllocatePathUnderLock @ 0x1C003214C (IppAllocatePathUnderLock.c)
 *     IppLbPrevalidateReceive @ 0x1C003B680 (IppLbPrevalidateReceive.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0044358 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindSourceAtDpcHelper @ 0x1C005CDCC (IppFindSourceAtDpcHelper.c)
 *     IppFindPathUnderLock @ 0x1C005D864 (IppFindPathUnderLock.c)
 *     IppGetScopeId @ 0x1C005DB4C (IppGetScopeId.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00617F8 (IppFindDefaultInterfaceForZone.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0081C1C (IppProcessPhysicalInterfaceRequest.c)
 *     IppForwardPackets @ 0x1C0086D78 (IppForwardPackets.c)
 *     IppUpdateZoneIndices @ 0x1C008C3E8 (IppUpdateZoneIndices.c)
 *     IppGetExternalScopeId @ 0x1C00985F4 (IppGetExternalScopeId.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x1C00A1764 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppValidateRouteLookup @ 0x1C00A2034 (IppValidateRouteLookup.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01545C8 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0173870 (IppCommitSetAllMfeParameters.c)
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
