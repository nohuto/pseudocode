/*
 * XREFs of __CreateHashTable@8 @ 0x699107D3
 * Callers:
 *     _CreateHashItemTable@8 @ 0x6991079E (_CreateHashItemTable@8.c)
 *     __GrowTable@4 @ 0x69A10F6B (__GrowTable@4.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall _CreateHashTable(int a1, int a2)
{
  int v2; // esi
  _DWORD *result; // eax
  SIZE_T v5; // [esp-4h] [ebp-Ch]

  v2 = a1;
  if ( !a1 )
    v2 = 71;
  LODWORD(v5) = 4 * v2 + 16;
  result = LocalAlloc(0x40u, v5);
  if ( result )
  {
    *result = v2;
    result[3] = &c_szHTNil;
    result[2] = (a2 + 3) & 0xFFFFFFFC;
  }
  return result;
}
