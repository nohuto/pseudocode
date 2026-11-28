/*
 * XREFs of _lstrskipfnameA@4 @ 0x69A1AA7B
 * Callers:
 *     _SetPrgData@20 @ 0x69A13F50 (_SetPrgData@20.c)
 *     _GetAppsInfData@28 @ 0x69A16360 (_GetAppsInfData@28.c)
 * Callees:
 *     _lstrskiptocharA@8 @ 0x69A1AAA7 (_lstrskiptocharA@8.c)
 */

int __thiscall lstrskipfnameA(_BYTE *this)
{
  int v2; // ecx
  int result; // eax
  char v4; // dl

  if ( *this != 34 )
    return ((int (*)(void))lstrskiptocharA)();
  v2 = lstrskiptocharA(this + 1, 34);
  result = v2 + 1;
  if ( this[v2 + 1] == v4 )
    return v2 + 2;
  return result;
}
