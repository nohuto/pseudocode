/*
 * XREFs of ?LaunchOrTogglePenWorkspaceFromPoint@CPenWorkspaceExperienceManager@@UEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180212970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceFromPoint(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_BYTE *)(a1 + 644) = 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(a1, a2, a3);
}
