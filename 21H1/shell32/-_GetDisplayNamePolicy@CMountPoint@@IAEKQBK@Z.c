/*
 * XREFs of ?_GetDisplayNamePolicy@CMountPoint@@IAEKQBK@Z @ 0x69AACF5C
 * Callers:
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AAEHK@Z @ 0x69AAD1E2 (-_IsDriveDisplayFlagOn@CMountPoint@@AAEHK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMountPoint::_GetDisplayNamePolicy(CMountPoint *this, const unsigned int *const a2)
{
  int v4; // eax
  int v5; // ecx
  int v6; // edx
  int v7; // eax

  if ( (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 184))(this) )
    return dword_69D475DC;
  v4 = (*(int (__thiscall **)(CMountPoint *))(*(_DWORD *)this + 300))(this);
  v5 = 0;
  v6 = v4;
  v7 = 0;
  while ( v6 != dword_698804D4[2 * v7] )
  {
    if ( (unsigned int)++v7 >= 4 )
      return dword_69D475CC[v5];
  }
  v5 = dword_698804D8[2 * v7];
  return dword_69D475CC[v5];
}
