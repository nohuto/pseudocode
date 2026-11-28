/*
 * XREFs of ?get_Icon@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A0CD40
 * Callers:
 *     ?GetIcon@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698C9080 (-GetIcon@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?get_Icon@CUICommand@@WBE@AGJPAUIShellItemArray@@PAPAG@Z @ 0x699AA4F0 (-get_Icon@CUICommand@@WBE@AGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z @ 0x698E34D8 (-_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z.c)
 */

HRESULT __thiscall CUIElement::get_Icon(
        CWVTASKITEM *ecx0,
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  return CWVTASKITEM::_get_String(
           ecx0,
           this[2],
           *((_DWORD *)this[2] + 7),
           a4,
           0,
           1,
           *((enum SHSTOCKICONID *)this[2] + 10));
}
