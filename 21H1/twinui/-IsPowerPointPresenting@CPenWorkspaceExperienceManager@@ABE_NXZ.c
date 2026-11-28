/*
 * XREFs of ?IsPowerPointPresenting@CPenWorkspaceExperienceManager@@ABE_NXZ @ 0x1013A0B9
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UAGJE@Z @ 0x10251AE0 (-LaunchOrTogglePenWorkspaceHome@CPenWorkspaceExperienceManager@@UAGJE@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CPenWorkspaceExperienceManager::IsPowerPointPresenting(CPenWorkspaceExperienceManager *this)
{
  HANDLE v1; // eax

  v1 = OpenFileMappingW(2u, 0, L"Local\\FullScreenPresentationModeInfo");
  if ( !v1 )
    return 0;
  CloseHandle(v1);
  return 1;
}
