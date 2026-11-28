/*
 * XREFs of ?_Incref@facet@locale@std@@UAEXXZ @ 0x102556E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall std::locale::facet::_Incref(std::locale::facet *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
}
