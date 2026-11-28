/*
 * XREFs of ?v_IsExpanded@CMVPEditControl@@EAEHXZ @ 0x69971E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CMVPEditControl::v_IsExpanded(CMVPEditControl *this)
{
  return (*((unsigned __int8 *)this + 469) >> 1) & 1;
}
