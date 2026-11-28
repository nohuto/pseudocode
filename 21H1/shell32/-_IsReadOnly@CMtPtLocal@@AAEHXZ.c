/*
 * XREFs of ?_IsReadOnly@CMtPtLocal@@AAEHXZ @ 0x69B58EDC
 * Callers:
 *     ?GetAttributes@CMtPtLocal@@UAEKXZ @ 0x69B55FD0 (-GetAttributes@CMtPtLocal@@UAEKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CMtPtLocal::_IsReadOnly(CMtPtLocal *this)
{
  int v2; // eax
  int v3; // edx
  int v4; // eax

  v2 = (*(int (__thiscall **)(CMtPtLocal *))(*(_DWORD *)this + 196))(this);
  v3 = 0;
  if ( v2 )
  {
    v4 = *((_DWORD *)this + 139);
    if ( *(int *)(v4 + 36) < 0 )
      return (*(_BYTE *)(v4 + 40) & 0x11) != 0;
  }
  return v3;
}
