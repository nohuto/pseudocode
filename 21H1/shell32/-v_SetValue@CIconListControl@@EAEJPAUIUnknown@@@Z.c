/*
 * XREFs of ?v_SetValue@CIconListControl@@EAEJPAUIUnknown@@@Z @ 0x698BDCD0
 * Callers:
 *     ?SetValue@CPropertyControlBase@@UAGJPAUIUnknown@@@Z @ 0x698BDC70 (-SetValue@CPropertyControlBase@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 *     ?CalculateSize@CIconListControl@@AAEXXZ @ 0x698BE067 (-CalculateSize@CIconListControl@@AAEXXZ.c)
 *     ?_ClearValues@CIconListControl@@AAEXXZ @ 0x698BE1F2 (-_ClearValues@CIconListControl@@AAEXXZ.c)
 */

int __thiscall CIconListControl::v_SetValue(IUnknown **this, IUnknown *punk)
{
  CIconListControl::_ClearValues((CIconListControl *)this);
  IUnknown_Set(this + 56, punk);
  CIconListControl::CalculateSize((CIconListControl *)this);
  CIconListControl::LoadImagelists((CIconListControl *)this);
  return 0;
}
