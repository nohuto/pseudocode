/*
 * XREFs of ?_DefaultInsertIndex@CSFToolbar@@MAEHXZ @ 0x69CD8C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CSFToolbar::_DefaultInsertIndex(CSFToolbar *this)
{
  return (*((_DWORD *)this + 62) & 0x800000) != 0 ? 0 : 0x7FFFFFFF;
}
