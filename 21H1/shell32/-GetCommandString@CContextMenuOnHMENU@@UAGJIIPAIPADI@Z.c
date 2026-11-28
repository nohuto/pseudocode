/*
 * XREFs of ?GetCommandString@CContextMenuOnHMENU@@UAGJIIPAIPADI@Z @ 0x69CB5C10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsValidID@CContextMenuOnHMENU@@AAEHI@Z @ 0x69CB7161 (-_IsValidID@CContextMenuOnHMENU@@AAEHI@Z.c)
 */

int __stdcall CContextMenuOnHMENU::GetCommandString(
        CContextMenuOnHMENU *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v6; // edx
  CContextMenuOnHMENU *v7; // ecx
  int v8; // edx

  v6 = a2;
  v7 = this;
  if ( (a2 & 0xFFFF0000) != 0 )
    return (*(int (__thiscall **)(_DWORD, CContextMenuOnHMENU *, unsigned int, unsigned int, char *, unsigned int))(*(_DWORD *)v7 + 36))(
             *(_DWORD *)(*(_DWORD *)v7 + 36),
             v7,
             v6,
             a3,
             a5,
             a6);
  if ( CContextMenuOnHMENU::_IsValidID(this, a2) )
  {
    v6 = *((_DWORD *)v7 + v8 + 4);
    return (*(int (__thiscall **)(_DWORD, CContextMenuOnHMENU *, unsigned int, unsigned int, char *, unsigned int))(*(_DWORD *)v7 + 36))(
             *(_DWORD *)(*(_DWORD *)v7 + 36),
             v7,
             v6,
             a3,
             a5,
             a6);
  }
  return -2147467259;
}
