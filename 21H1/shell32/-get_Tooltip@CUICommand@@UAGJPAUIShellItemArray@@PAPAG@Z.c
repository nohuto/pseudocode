/*
 * XREFs of ?get_Tooltip@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A0CD70
 * Callers:
 *     ?GetToolTip@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698C90A0 (-GetToolTip@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?get_Tooltip@CUICommand@@WBE@AGJPAUIShellItemArray@@PAPAG@Z @ 0x699AA510 (-get_Tooltip@CUICommand@@WBE@AGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z @ 0x698E34D8 (-_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z.c)
 */

HRESULT __thiscall CUICommand::get_Tooltip(
        CWVTASKITEM *ecx0,
        const struct tagWVTASKITEM **this,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  return CWVTASKITEM::_get_String(ecx0, this[2], *((_DWORD *)this[2] + 6), a4, 0x400u, 0, SIID_DOCNOASSOC);
}
