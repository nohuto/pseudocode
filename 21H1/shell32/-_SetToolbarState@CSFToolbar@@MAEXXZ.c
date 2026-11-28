/*
 * XREFs of ?_SetToolbarState@CSFToolbar@@MAEXXZ @ 0x69CDAEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CSFToolbar::_SetToolbarState(CSFToolbar *this)
{
  int v1; // edx
  int v2; // eax

  v1 = *((_DWORD *)this + 62);
  if ( (v1 & 0x18000000) != 0x8000000 || (v1 & 1) != 0 )
    v2 = 0;
  else
    v2 = 4096;
  SHSetWindowBits(*((_DWORD *)this + 41), -16, 4096, v2);
}
