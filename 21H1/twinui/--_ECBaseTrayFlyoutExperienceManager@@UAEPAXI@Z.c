/*
 * XREFs of ??_ECBaseTrayFlyoutExperienceManager@@UAEPAXI@Z @ 0x10257EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBaseTrayFlyoutExperienceManager@@UAE@XZ @ 0x10257D9D (--1CBaseTrayFlyoutExperienceManager@@UAE@XZ.c)
 */

CBaseTrayFlyoutExperienceManager *__thiscall CBaseTrayFlyoutExperienceManager::`vector deleting destructor'(
        CBaseTrayFlyoutExperienceManager *this,
        char a2)
{
  CBaseTrayFlyoutExperienceManager::~CBaseTrayFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
