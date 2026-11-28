/*
 * XREFs of ?ParseKindFlags@@YG?AW4KIND_FLAGS@@ABUtagPROPVARIANT@@@Z @ 0x1020E8F6
 * Callers:
 *     ?GetKindFlags@@YG?AW4KIND_FLAGS@@PAUIShellItem2@@@Z @ 0x1020DF78 (-GetKindFlags@@YG-AW4KIND_FLAGS@@PAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ParseKindFlags(_DWORD *this)
{
  _DWORD *v1; // eax
  int v2; // ebx
  unsigned int i; // edi
  unsigned int j; // esi

  v1 = this;
  v2 = 0;
  for ( i = 0; i < this[2]; ++i )
  {
    for ( j = 0; j < 14; j += 2 )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(v1[3] + 4 * i), -1, (LPCWCH)(&off_10024BA0)[j], -1, 1) == 2 )
        v2 |= dword_10024BA4[j];
      v1 = this;
    }
  }
  return v2;
}
