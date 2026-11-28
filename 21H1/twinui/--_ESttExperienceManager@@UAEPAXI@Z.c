/*
 * XREFs of ??_ESttExperienceManager@@UAEPAXI@Z @ 0x103AB40A
 * Callers:
 *     ??_ESttExperienceManager@@WBI@AEPAXI@Z @ 0x10161E20 (--_ESttExperienceManager@@WBI@AEPAXI@Z.c)
 * Callees:
 *     ??1SttExperienceManager@@UAE@XZ @ 0x103AB154 (--1SttExperienceManager@@UAE@XZ.c)
 */

SttExperienceManager *__thiscall SttExperienceManager::`vector deleting destructor'(
        SttExperienceManager *this,
        char a2)
{
  SttExperienceManager::~SttExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
