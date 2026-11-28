/*
 * XREFs of ?v_Cancel@CMVPEditControl@@EAEXXZ @ 0x69B3ED30
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z @ 0x69B3C66E (-_LoadControlFromIUnknown@CMVPEditControl@@AAEJPAUIUnknown@@@Z.c)
 */

void __thiscall CMVPEditControl::v_Cancel(IUnknown **this)
{
  struct IUnknown **v2; // esi

  v2 = this + 57;
  IUnknown_Set(this + 57, this[56]);
  CMVPEditControl::_LoadControlFromIUnknown(this, *v2);
}
