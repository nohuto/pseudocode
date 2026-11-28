/*
 * XREFs of ?_Restrict@CachedShellState@@AAEXXZ @ 0x69911FB9
 * Callers:
 *     ?_UpdateSettings@CachedShellState@@AAEHXZ @ 0x69911A59 (-_UpdateSettings@CachedShellState@@AAEHXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CachedShellState::_Restrict(CachedShellState *this)
{
  *(_DWORD *)(*((_DWORD *)this + 1) + 4) &= ~0x40u;
  if ( SHRestrictionLookup(
         1073741875,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    *(_DWORD *)(*((_DWORD *)this + 1) + 4) &= ~0x2000u;
  }
  if ( SHRestrictionLookup(
         1073741832,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    *(_DWORD *)(*((_DWORD *)this + 1) + 4) |= 0x80u;
    *(_DWORD *)(*((_DWORD *)this + 1) + 4) &= ~0x20u;
    *(_DWORD *)(*((_DWORD *)this + 1) + 4) &= ~0x2000u;
  }
  if ( SHRestrictionLookup(
         1073741879,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    *(_DWORD *)(*((_DWORD *)this + 1) + 4) &= ~0x8000u;
  }
  if ( SHRestrictionLookup(0x800000, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) )
    *(_DWORD *)(*((_DWORD *)this + 1) + 32) |= 1u;
  if ( SHRestrictionLookup(
         1073741901,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    *(_DWORD *)(*((_DWORD *)this + 1) + 4) &= ~0x10000u;
  }
  if ( SHRestrictionLookup(
         1073741908,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    *(_DWORD *)(*((_DWORD *)this + 1) + 32) &= ~4u;
  }
}
