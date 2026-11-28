/*
 * XREFs of ?_UpdateSettings@CachedShellState@@AAEHXZ @ 0x69911A59
 * Callers:
 *     ?Get@CachedShellState@@SGPAV1@PAH@Z @ 0x699118D5 (-Get@CachedShellState@@SGPAV1@PAH@Z.c)
 *     ?Create@CachedShellState@@CGPAV1@PAH@Z @ 0x69911977 (-Create@CachedShellState@@CGPAV1@PAH@Z.c)
 * Callees:
 *     ?_GetAdvancedSettings@CachedShellState@@AAEXXZ @ 0x69911A9A (-_GetAdvancedSettings@CachedShellState@@AAEXXZ.c)
 *     ?_Restrict@CachedShellState@@AAEXXZ @ 0x69911FB9 (-_Restrict@CachedShellState@@AAEXXZ.c)
 *     _IsProcessAnExplorer@0 @ 0x69964FC0 (_IsProcessAnExplorer@0.c)
 *     ?_SetDefaultShellState@CachedShellState@@AAEXXZ @ 0x69ADDEBD (-_SetDefaultShellState@CachedShellState@@AAEXXZ.c)
 */

int __thiscall CachedShellState::_UpdateSettings(CachedShellState *this)
{
  _DWORD *v2; // eax
  int v3; // edi
  _DWORD *v5; // ecx
  _DWORD *v6; // eax

  v2 = (_DWORD *)*((_DWORD *)this + 1);
  if ( *v2 < 0x24u || v2[6] < 0x13u )
  {
    if ( *v2 >= 0x18u )
    {
      if ( *v2 < 0x1Cu )
        v2[6] = 1;
    }
    else
    {
      v2[6] = 0;
    }
    v5 = (_DWORD *)*((_DWORD *)this + 1);
    v6 = v5;
    if ( !v5[6] )
    {
      v5[5] = 1;
      v5 = (_DWORD *)*((_DWORD *)this + 1);
      v6 = v5;
    }
    if ( v5[6] < 9u )
    {
      CachedShellState::_SetDefaultShellState(this);
      v5 = (_DWORD *)*((_DWORD *)this + 1);
      v6 = v5;
    }
    if ( v5[6] < 0xDu )
    {
      if ( !v5[6] )
      {
        v5[1] |= 0x10u;
        v5 = (_DWORD *)*((_DWORD *)this + 1);
      }
      v5[8] |= 2u;
      v6 = (_DWORD *)*((_DWORD *)this + 1);
    }
    if ( v6[6] < 0x12u )
    {
      *(_DWORD *)(*((_DWORD *)this + 1) + 32) = ((unsigned __int64)-(__int64)(unsigned int)GetSystemMetrics(86) >> 32) & 8 | *(_DWORD *)(*((_DWORD *)this + 1) + 32) & 0xFFFFFFF7;
      *(_DWORD *)(*((_DWORD *)this + 1) + 32) |= 0x20u;
      v6 = (_DWORD *)*((_DWORD *)this + 1);
    }
    if ( v6[6] < 0x13u )
    {
      v6[8] |= 0x40u;
      v6 = (_DWORD *)*((_DWORD *)this + 1);
    }
    if ( *v6 < 0x24u )
    {
      *v6 = 36;
      v6 = (_DWORD *)*((_DWORD *)this + 1);
    }
    if ( v6[6] < 0x13u )
      v6[6] = 19;
    v3 = IsProcessAnExplorer();
  }
  else
  {
    v3 = 0;
  }
  CachedShellState::_Restrict(this);
  CachedShellState::_GetAdvancedSettings(this);
  *(_DWORD *)this = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  return v3;
}
