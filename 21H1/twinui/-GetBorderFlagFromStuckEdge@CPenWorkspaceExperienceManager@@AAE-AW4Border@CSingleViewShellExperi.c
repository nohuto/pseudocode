/*
 * XREFs of ?GetBorderFlagFromStuckEdge@CPenWorkspaceExperienceManager@@AAE?AW4Border@CSingleViewShellExperience@@W4EDGEUI_TRAYSTUCKPLACE@@_N@Z @ 0x10250B64
 * Callers:
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z @ 0x10253C0C (-SetBorderAccent@CPenWorkspaceExperienceManager@@AAEJH@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CPenWorkspaceExperienceManager::GetBorderFlagFromStuckEdge(int a1, char a2)
{
  int result; // eax

  result = 0;
  switch ( a1 )
  {
    case 0:
      return 6;
    case 1:
      return a2 != 0 ? 12 : 9;
    case 2:
      return 3;
    case 3:
      LOBYTE(result) = a2 != 0;
      return ((result - 1) & 0xFFFFFFFD) + 6;
  }
  return result;
}
