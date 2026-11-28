/*
 * XREFs of ?GetZBandToMoveTo@CPenWorkspaceExperienceManager@@ABE?AW4ZBID@@XZ @ 0x10250E7F
 * Callers:
 *     ?SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x100A0AD0 (-SetZBand@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ @ 0x1025132C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CG_NXZ.c)
 */

int __thiscall CPenWorkspaceExperienceManager::GetZBandToMoveTo(_DWORD *this)
{
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
    return 18;
  else
    return this[103] != 0 ? 4 : 13;
}
