/*
 * XREFs of ?FindClosestMatchingMonitor@DesktopIconLayoutMapper@@CGJPBVWorkspaceData@@PBVDesktopData@@PBUMatchingWorkspaceMapping@@IPAI@Z @ 0x69D0E117
 * Callers:
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInformation@@PAUMatchingWorkspaceMapping@@IPA_N@Z @ 0x69979CCC (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInfo.c)
 * Callees:
 *     ?MapContainsSourceIndex@@YG_NPBUMatchingWorkspaceMapping@@II@Z @ 0x69D0E210 (-MapContainsSourceIndex@@YG_NPBUMatchingWorkspaceMapping@@II@Z.c)
 */

int __userpurge DesktopIconLayoutMapper::FindClosestMatchingMonitor@<eax>(
        int a1@<edx>,
        unsigned int a2@<esi>,
        const struct WorkspaceData *a3,
        const struct DesktopData *a4,
        const struct MatchingWorkspaceMapping *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v7; // ebx
  int v8; // edi
  int v9; // edx
  const struct MatchingWorkspaceMapping *v10; // esi
  unsigned int v12; // [esp-4h] [ebp-Ch]
  unsigned int v13; // [esp+0h] [ebp-8h]
  unsigned int v14; // [esp+4h] [ebp-4h]

  v7 = *(_DWORD *)(a1 + 24);
  v8 = 0xFFFF;
  if ( (unsigned int)a4 >= v7 || MapContainsSourceIndex(a4, v13, v14) )
  {
    v12 = a2;
    v10 = 0;
    if ( v7 )
    {
      while ( MapContainsSourceIndex(v10, v12, v13) )
      {
        v10 = (const struct MatchingWorkspaceMapping *)((char *)v10 + 1);
        if ( (unsigned int)v10 >= v7 )
          goto LABEL_9;
      }
      v8 = (int)v10;
    }
  }
  else
  {
    v8 = v9;
  }
LABEL_9:
  *(_DWORD *)a5 = v8;
  return 0;
}
