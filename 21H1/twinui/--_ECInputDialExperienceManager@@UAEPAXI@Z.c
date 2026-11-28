/*
 * XREFs of ??_ECInputDialExperienceManager@@UAEPAXI@Z @ 0x1028DE10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputDialExperienceManager@@UAE@XZ @ 0x1028D1BA (--1CInputDialExperienceManager@@UAE@XZ.c)
 */

CInputDialExperienceManager *__thiscall CInputDialExperienceManager::`vector deleting destructor'(
        CInputDialExperienceManager *this,
        char a2)
{
  CInputDialExperienceManager::~CInputDialExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
