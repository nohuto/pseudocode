/*
 * XREFs of ?_SetDirty@CSFToolbar@@MAEXH@Z @ 0x69974170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CSFToolbar::_SetDirty(CSFToolbar *this, int a2)
{
  *((_DWORD *)this + 62) ^= (*((_DWORD *)this + 62) ^ (4 * a2)) & 4;
}
