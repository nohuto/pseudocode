/*
 * XREFs of _lstrskiptocharA@8 @ 0x69A1AAA7
 * Callers:
 *     _lstrskipfnameA@4 @ 0x69A1AA7B (_lstrskipfnameA@4.c)
 * Callees:
 *     <none>
 */

int __fastcall lstrskiptocharA(_BYTE *a1, char a2)
{
  int v2; // esi

  v2 = 0;
  while ( *a1 && *a1 != a2 )
  {
    ++v2;
    ++a1;
  }
  return v2;
}
