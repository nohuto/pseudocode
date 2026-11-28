/*
 * XREFs of ?v_OnGetRole@CPropertyControlBase@@UAEJXZ @ 0x69A238A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CPropertyControlBase::v_OnGetRole(CPropertyControlBase *this)
{
  return *((_DWORD *)this + 14) != 0 ? 10 : 42;
}
