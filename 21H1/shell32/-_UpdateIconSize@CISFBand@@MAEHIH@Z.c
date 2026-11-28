/*
 * XREFs of ?_UpdateIconSize@CISFBand@@MAEHIH@Z @ 0x69CD0900
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIconSize@CSFToolbar@@MAEHIH@Z @ 0x69CDB120 (-_UpdateIconSize@CSFToolbar@@MAEHIH@Z.c)
 */

int __thiscall CISFBand::_UpdateIconSize(CISFBand *this, unsigned int a2, int a3)
{
  unsigned int v3; // esi

  v3 = *((_DWORD *)this + 62);
  *((_DWORD *)this + 62) = v3 ^ (v3 ^ (a2 << 27)) & 0x18000000;
  return (((v3 >> 27) & 3) != a2) | CSFToolbar::_UpdateIconSize(this, a2, a3);
}
