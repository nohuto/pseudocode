/*
 * XREFs of ??_ECPenWorkspaceExperienceManager@@UEAAPEAXI@Z @ 0x180211870
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18020F4D0 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 */

CPenWorkspaceExperienceManager *__fastcall CPenWorkspaceExperienceManager::`vector deleting destructor'(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  CPenWorkspaceExperienceManager::~CPenWorkspaceExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
