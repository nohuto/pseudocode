/*
 * XREFs of ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UAGJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Exper.c)
 */

int __stdcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceFromPoint(int a1, int a2, int a3, int a4)
{
  *(_BYTE *)(a1 + 468) = 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(a2, a3, a4);
}
