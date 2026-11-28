/*
 * XREFs of ?_FindRealIDForMappedID@CContextMenuOnHMENU@@AAEJIPAI@Z @ 0x69CB7099
 * Callers:
 *     ?_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z @ 0x69CB70C3 (-_FlipMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@H@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CContextMenuOnHMENU::_FindRealIDForMappedID(
        CContextMenuOnHMENU *this,
        unsigned int a2,
        unsigned int *a3)
{
  int result; // eax

  result = -2147467259;
  if ( a2 )
  {
    if ( a2 <= *((_DWORD *)this + 205) )
    {
      *a3 = *((_DWORD *)this + a2 + 4);
      return 0;
    }
  }
  return result;
}
