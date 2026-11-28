/*
 * XREFs of ??_ECLockScreenApplicationManager@@UAEPAXI@Z @ 0x102B0590
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenApplicationManagerBase@@IAE@XZ @ 0x102B0532 (--1CLockScreenApplicationManagerBase@@IAE@XZ.c)
 */

CLockScreenApplicationManager *__thiscall CLockScreenApplicationManager::`vector deleting destructor'(
        CLockScreenApplicationManager *this,
        char a2)
{
  *((_DWORD *)this + 10) = -1073741823;
  CLockScreenApplicationManagerBase::~CLockScreenApplicationManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
