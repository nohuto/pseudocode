/*
 * XREFs of ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UAGJE@Z @ 0x10251AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPowerPointPresenting@CPenWorkspaceExperienceManager@@ABE_NXZ @ 0x1013A0B9 (-IsPowerPointPresenting@CPenWorkspaceExperienceManager@@ABE_NXZ.c)
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Exper.c)
 */

int __thiscall CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceHome(
        CPenWorkspaceExperienceManager *ecx0,
        CPenWorkspaceExperienceManager *this,
        char a3)
{
  if ( a3 && CPenWorkspaceExperienceManager::IsPowerPointPresenting(ecx0) )
    return 0;
  *((_BYTE *)this + 468) = a3 != 0;
  return CPenWorkspaceExperienceManager::LaunchOrTogglePenWorkspaceInternal(0, 0.0, 0.0);
}
