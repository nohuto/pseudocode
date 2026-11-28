/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C008752C
 * Callers:
 *     IppFindSourceAtDpcHelper @ 0x1C0030D6C (IppFindSourceAtDpcHelper.c)
 *     IppFindPathUnderLock @ 0x1C0031804 (IppFindPathUnderLock.c)
 *     IppGetScopeId @ 0x1C0031AEC (IppGetScopeId.c)
 *     IppEvaluateSortInformation @ 0x1C00396BC (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C003D62C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C003FC60 (IppFindNextHopAtDpc.c)
 *     IppAllocatePathUnderLock @ 0x1C0042F58 (IppAllocatePathUnderLock.c)
 *     IppLbPrevalidateReceive @ 0x1C004C490 (IppLbPrevalidateReceive.c)
 *     IppFindOrCreatePath @ 0x1C0051410 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0055328 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0082EDC (IppProcessPhysicalInterfaceRequest.c)
 *     IppForwardPackets @ 0x1C0088248 (IppForwardPackets.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C0088550 (IppFindDefaultInterfaceForZone.c)
 *     IppUpdateZoneIndices @ 0x1C008E298 (IppUpdateZoneIndices.c)
 *     IppGetExternalScopeId @ 0x1C009A4A4 (IppGetExternalScopeId.c)
 *     IppIsSourceInterfaceUsableForDestination @ 0x1C00A37E8 (IppIsSourceInterfaceUsableForDestination.c)
 *     IppValidateRouteLookup @ 0x1C00A40B8 (IppValidateRouteLookup.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0155E38 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C01750E0 (IppCommitSetAllMfeParameters.c)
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
