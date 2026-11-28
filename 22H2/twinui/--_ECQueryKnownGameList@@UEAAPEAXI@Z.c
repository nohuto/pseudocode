/*
 * XREFs of ??_ECQueryKnownGameList@@UEAAPEAXI@Z @ 0x180032980
 * Callers:
 *     <none>
 * Callees:
 *     ??1CQueryKnownGameList@@UEAA@XZ @ 0x1800328E8 (--1CQueryKnownGameList@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall CQueryKnownGameList::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  CQueryKnownGameList::~CQueryKnownGameList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
