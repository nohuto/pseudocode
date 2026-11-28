/*
 * XREFs of ??_ECPenWorkspaceExperienceManager@@UAEPAXI@Z @ 0x1024FEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenWorkspaceExperienceManager@@UAE@XZ @ 0x1024F7F2 (--1CPenWorkspaceExperienceManager@@UAE@XZ.c)
 */

CPenWorkspaceExperienceManager *__thiscall CPenWorkspaceExperienceManager::`vector deleting destructor'(
        CPenWorkspaceExperienceManager *this,
        char a2)
{
  CPenWorkspaceExperienceManager::~CPenWorkspaceExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
