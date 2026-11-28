/*
 * XREFs of ?get_Name@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A8E430
 * Callers:
 *     ?get_Name@CUICommand@@WBE@AGJPAUIShellItemArray@@PAPAG@Z @ 0x699AA500 (-get_Name@CUICommand@@WBE@AGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z @ 0x698E34D8 (-_get_String@CWVTASKITEM@@AAEJPBUtagWVTASKITEM@@KPAPAGKHW4SHSTOCKICONID@@@Z.c)
 *     ?GetSelectionState@@YG?AW4SELECTED_STATE@@PBUtagWVTASKITEM@@PAUIShellItemArray@@@Z @ 0x698F3DA3 (-GetSelectionState@@YG-AW4SELECTED_STATE@@PBUtagWVTASKITEM@@PAUIShellItemArray@@@Z.c)
 */

HRESULT __stdcall CUIElement::get_Name(CUIElement *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  const struct tagWVTASKITEM *v3; // esi
  int v4; // eax
  CWVTASKITEM *v5; // ecx
  int v6; // eax
  int v7; // eax

  v3 = (const struct tagWVTASKITEM *)*((_DWORD *)this + 2);
  v4 = GetSelectionState(v3, (int)a2) - 2;
  if ( !v4 )
    return CWVTASKITEM::_get_String(v5, v3, *((_DWORD *)v3 + 2), a3, 0x104u, 0, SIID_DOCNOASSOC);
  v6 = v4 - 1;
  if ( !v6 )
    return CWVTASKITEM::_get_String(v5, v3, *((_DWORD *)v3 + 3), a3, 0x104u, 0, SIID_DOCNOASSOC);
  v7 = v6 - 1;
  if ( !v7 )
    return CWVTASKITEM::_get_String(v5, v3, *((_DWORD *)v3 + 4), a3, 0x104u, 0, SIID_DOCNOASSOC);
  if ( v7 == 1 )
    return CWVTASKITEM::_get_String(v5, v3, *((_DWORD *)v3 + 5), a3, 0x104u, 0, SIID_DOCNOASSOC);
  *a3 = 0;
  return -2147467263;
}
