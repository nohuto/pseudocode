/*
 * XREFs of ?OnCreated@CFilterControl@@UAGJXZ @ 0x69A52FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddPropCtrlText@CFilterControl@@AAEXXZ @ 0x69A537EA (-_AddPropCtrlText@CFilterControl@@AAEXXZ.c)
 */

int __stdcall CFilterControl::OnCreated(CFilterControl *this)
{
  CFilterControl::_AddPropCtrlText((CFilterControl *)((char *)this - 4));
  return 0;
}
