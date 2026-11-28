/*
 * XREFs of IdpDoesAddrMatchV6Subnet @ 0x1C0188584
 * Callers:
 *     IdpEnumStateEntries @ 0x1C018870C (IdpEnumStateEntries.c)
 *     IdpDoesAddrMatchPolicy @ 0x1C025506C (IdpDoesAddrMatchPolicy.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IdpDoesAddrMatchV6Subnet(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rbx
  int v4; // r10d
  int v5; // edx
  _BYTE *i; // r8

  v3 = (unsigned __int8)a2[16] >> 3;
  v4 = 0;
  v5 = (unsigned __int8)a2[16] % 8;
  if ( (_DWORD)v3 )
  {
    for ( i = a2; i[a1 - (_QWORD)a2] == *i; ++i )
    {
      if ( ++v4 >= (unsigned int)v3 )
        return !v5
            || ((unsigned __int8)(-1 << (8 - v5)) & *(_BYTE *)(v3 + a1)) == ((unsigned __int8)(-1 << (8 - v5)) & a2[v3]);
    }
    return 0LL;
  }
  return !v5
      || ((unsigned __int8)(-1 << (8 - v5)) & *(_BYTE *)(v3 + a1)) == ((unsigned __int8)(-1 << (8 - v5)) & a2[v3]);
}
