/*
 * XREFs of ??_ECMiracastBannerExperienceManager@@EAEPAXI@Z @ 0x10244030
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMiracastBannerExperienceManager@@EAE@XZ @ 0x10243DD7 (--1CMiracastBannerExperienceManager@@EAE@XZ.c)
 */

CMiracastBannerExperienceManager *__thiscall CMiracastBannerExperienceManager::`vector deleting destructor'(
        CMiracastBannerExperienceManager *this,
        char a2)
{
  CMiracastBannerExperienceManager::~CMiracastBannerExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
