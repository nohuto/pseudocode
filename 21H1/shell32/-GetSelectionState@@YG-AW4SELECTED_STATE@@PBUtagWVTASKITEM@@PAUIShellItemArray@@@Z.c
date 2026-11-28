/*
 * XREFs of ?GetSelectionState@@YG?AW4SELECTED_STATE@@PBUtagWVTASKITEM@@PAUIShellItemArray@@@Z @ 0x698F3DA3
 * Callers:
 *     ?GetTitle@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x698C90C0 (-GetTitle@CUICommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 *     ?get_State@CWVTASKITEM@@QAEJPBUtagWVTASKITEM@@PAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x698C9179 (-get_State@CWVTASKITEM@@QAEJPBUtagWVTASKITEM@@PAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?get_Name@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69A8E430 (-get_Name@CUIElement@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetSelectionState(_DWORD *a1, int a2)
{
  int result; // eax

  result = GetSelectionStateFromItemArray(a2);
  if ( result == 2 && !a1[2] || result == 3 && !a1[3] || result == 4 && !a1[4] || result == 5 && !a1[5] )
    return 1;
  return result;
}
