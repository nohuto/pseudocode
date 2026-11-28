/*
 * XREFs of ??_EGamingOverlayExperienceManager@@EAEPAXI@Z @ 0x1026CA92
 * Callers:
 *     ??_EGamingOverlayExperienceManager@@GBI@AEPAXI@Z @ 0x1015C2D0 (--_EGamingOverlayExperienceManager@@GBI@AEPAXI@Z.c)
 * Callees:
 *     ??1GamingOverlayExperienceManager@@EAE@XZ @ 0x1026C213 (--1GamingOverlayExperienceManager@@EAE@XZ.c)
 */

GamingOverlayExperienceManager *__thiscall GamingOverlayExperienceManager::`vector deleting destructor'(
        GamingOverlayExperienceManager *this,
        char a2)
{
  GamingOverlayExperienceManager::~GamingOverlayExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
