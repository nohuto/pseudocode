/*
 * XREFs of ?LaunchOrTogglePenWorkspace@CPenWorkspaceExperienceManager@@UAGJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@@Z @ 0x10251A80
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Exper.c)
 */

int __stdcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspace(int a1, int a2)
{
  *(_BYTE *)(a1 + 468) = 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(a2, 0.0, 0.0);
}
