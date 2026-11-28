/*
 * XREFs of ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@@Z @ 0x69A9CD68
 * Callers:
 *     ?v_GetIconResID@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIShellItemArray@@PAIPAW4SHSTOCKICONID@@@Z @ 0x69A9F7A0 (-v_GetIconResID@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIShellItemArray@@PAIPAW4SHSTOCKICONID@@@Z.c)
 *     ?v_GetTitleResIDs@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIShellItemArray@@PAI111@Z @ 0x69A9F8D0 (-v_GetTitleResIDs@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIShellItemArray@@PAI111@Z.c)
 *     ?v_GetTooltipResID@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIShellItemArray@@PAI@Z @ 0x69A9F930 (-v_GetTooltipResID@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIShellItemArray@@PAI@Z.c)
 * Callees:
 *     ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9F7F0 (-v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 */

int __thiscall CCscUiCmdObj_WorkOfflineOnline::_EnsureStateInfo(struct IUnknown **this, struct IShellItemArray *a2)
{
  int result; // eax
  int v4; // [esp+4h] [ebp-4h] BYREF

  result = 0;
  if ( this[11] == (struct IUnknown *)-1 )
  {
    result = CCscUiCmdObj_WorkOfflineOnline::v_GetState((CCscUiCmdObj_WorkOfflineOnline *)this, this[1], a2, 1, &v4);
    if ( result >= 0 )
      this[11] = (struct IUnknown *)v4;
  }
  return result;
}
