/*
 * XREFs of ??_ECTrayMtcUvcFlyoutExperienceManager@@EAEPAXI@Z @ 0x10247E70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayMtcUvcFlyoutExperienceManager@@EAE@XZ @ 0x10247E18 (--1CTrayMtcUvcFlyoutExperienceManager@@EAE@XZ.c)
 */

CTrayMtcUvcFlyoutExperienceManager *__thiscall CTrayMtcUvcFlyoutExperienceManager::`vector deleting destructor'(
        CTrayMtcUvcFlyoutExperienceManager *this,
        char a2)
{
  CTrayMtcUvcFlyoutExperienceManager::~CTrayMtcUvcFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
