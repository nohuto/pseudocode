/*
 * XREFs of ??_EIsGameManager@@UAEPAXI@Z @ 0x101DEC70
 * Callers:
 *     <none>
 * Callees:
 *     ??1IsGameManager@@UAE@XZ @ 0x101DEB5C (--1IsGameManager@@UAE@XZ.c)
 */

IsGameManager *__thiscall IsGameManager::`vector deleting destructor'(IsGameManager *this, char a2)
{
  IsGameManager::~IsGameManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
