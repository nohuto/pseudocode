/*
 * XREFs of ??_ECHostExperienceManager@@UAEPAXI@Z @ 0x102418F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHostExperienceManager@@UAE@XZ @ 0x102417D8 (--1CHostExperienceManager@@UAE@XZ.c)
 */

CHostExperienceManager *__thiscall CHostExperienceManager::`vector deleting destructor'(
        CHostExperienceManager *this,
        char a2)
{
  CHostExperienceManager::~CHostExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
