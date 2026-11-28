/*
 * XREFs of ?_SetDefaultShellState@CachedShellState@@AAEXXZ @ 0x69ADDEBD
 * Callers:
 *     ?_UpdateSettings@CachedShellState@@AAEHXZ @ 0x69911A59 (-_UpdateSettings@CachedShellState@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CachedShellState::_SetDefaultShellState(CachedShellState *this)
{
  int v1; // eax

  *(_DWORD *)(*((_DWORD *)this + 1) + 4) |= 0x20u;
  *(_DWORD *)(*((_DWORD *)this + 1) + 4) |= 0x800u;
  *(_DWORD *)(*((_DWORD *)this + 1) + 4) |= 0x2000u;
  v1 = *((_DWORD *)this + 1);
  if ( *(_DWORD *)(v1 + 24) == 1 )
  {
    *(_DWORD *)(v1 + 4) |= 0x10u;
    *(_DWORD *)(*((_DWORD *)this + 1) + 4) |= 8u;
    v1 = *((_DWORD *)this + 1);
  }
  *(_DWORD *)(v1 + 4) |= 4u;
}
