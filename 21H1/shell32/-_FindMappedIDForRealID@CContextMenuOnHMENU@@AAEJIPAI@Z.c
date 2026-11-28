/*
 * XREFs of ?_FindMappedIDForRealID@CContextMenuOnHMENU@@AAEJIPAI@Z @ 0x69CB705F
 * Callers:
 *     ?_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z @ 0x69CB70C3 (-_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CContextMenuOnHMENU::_FindMappedIDForRealID(
        CContextMenuOnHMENU *this,
        unsigned int a2,
        unsigned int *a3)
{
  __int64 v3; // rax
  _DWORD *v4; // esi

  v3 = 2147500037LL;
  v4 = (_DWORD *)((char *)this + 20);
  do
  {
    if ( HIDWORD(v3) >= *((_DWORD *)this + 205) )
      break;
    if ( *v4 == a2 )
    {
      *a3 = HIDWORD(v3) + 1;
      LODWORD(v3) = 0;
    }
    ++HIDWORD(v3);
    ++v4;
  }
  while ( (int)v3 < 0 );
  return v3;
}
