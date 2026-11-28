/*
 * XREFs of ?_AddOrderItemTB@CMenuSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z @ 0x69CE3CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z @ 0x69CD84F0 (-_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z.c)
 */

struct IBDATA *__thiscall CMenuSFToolbar::_AddOrderItemTB(
        CControlPanelCategoryFolder **this,
        struct ORDERITEM **a2,
        unsigned int a3,
        struct _TBBUTTON *a4)
{
  struct IBDATA *result; // eax

  result = CSFToolbar::_AddOrderItemTB(this, a2, a3, a4);
  if ( result )
  {
    if ( (*((_BYTE *)result + 8) & 8) != 0 )
      this[85] = (CControlPanelCategoryFolder *)((unsigned int)this[85] | 0x10);
  }
  return result;
}
