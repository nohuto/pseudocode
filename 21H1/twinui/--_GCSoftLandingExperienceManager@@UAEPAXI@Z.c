/*
 * XREFs of ??_GCSoftLandingExperienceManager@@UAEPAXI@Z @ 0x102489F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingExperienceManager@@UAE@XZ @ 0x102485EA (--1CSoftLandingExperienceManager@@UAE@XZ.c)
 */

CSoftLandingExperienceManager *__thiscall CSoftLandingExperienceManager::`scalar deleting destructor'(
        CSoftLandingExperienceManager *this,
        char a2)
{
  CSoftLandingExperienceManager::~CSoftLandingExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
