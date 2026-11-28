/*
 * XREFs of ?v_HasTooltip@CIconListControl@@EAEHXZ @ 0x69B10180
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolTips@CIconListControl@@AAEJXZ @ 0x69B0E052 (-_AddToolTips@CIconListControl@@AAEJXZ.c)
 */

int __thiscall CIconListControl::v_HasTooltip(HWND *this)
{
  if ( !this[52] )
    CIconListControl::_AddToolTips(this);
  return 0;
}
