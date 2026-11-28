/*
 * XREFs of ??_GCharmsBarStyleFlyoutExperienceManager@@EAEPAXI@Z @ 0x10257F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CharmsBarStyleFlyoutExperienceManager@@EAE@XZ @ 0x10257EB3 (--1CharmsBarStyleFlyoutExperienceManager@@EAE@XZ.c)
 */

CharmsBarStyleFlyoutExperienceManager *__thiscall CharmsBarStyleFlyoutExperienceManager::`scalar deleting destructor'(
        CharmsBarStyleFlyoutExperienceManager *this,
        char a2)
{
  CharmsBarStyleFlyoutExperienceManager::~CharmsBarStyleFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
