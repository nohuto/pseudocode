/*
 * XREFs of ?MapContainsSourceIndex@@YG_NPBUMatchingWorkspaceMapping@@II@Z @ 0x69D0E210
 * Callers:
 *     ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatchingWorkspaceMapping@@IPAI@Z @ 0x69D0E117 (-FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMat.c)
 *     ?FindExactMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatchingWorkspaceMapping@@IPAI@Z @ 0x69D0E169 (-FindExactMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatch.c)
 * Callees:
 *     <none>
 */

char __userpurge MapContainsSourceIndex@<al>(
        unsigned int a1@<edx>,
        const struct MatchingWorkspaceMapping **a2@<ecx>,
        const struct MatchingWorkspaceMapping *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // eax

  v5 = 0;
  if ( !a1 )
    return 0;
  while ( *a2 != a3 )
  {
    ++v5;
    a2 += 3;
    if ( v5 >= a1 )
      return 0;
  }
  return 1;
}
