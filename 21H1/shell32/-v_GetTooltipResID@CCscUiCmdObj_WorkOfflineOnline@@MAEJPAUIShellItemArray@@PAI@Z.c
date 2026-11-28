/*
 * XREFs of ?v_GetTooltipResID@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIShellItemArray@@PAI@Z @ 0x69A9F930
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@@Z @ 0x69A9CD68 (-_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@@Z.c)
 */

int __thiscall CCscUiCmdObj_WorkOfflineOnline::v_GetTooltipResID(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int *a3)
{
  int result; // eax
  struct IUnknown *v5; // ecx
  char *v6; // ecx

  *a3 = 0;
  result = CCscUiCmdObj_WorkOfflineOnline::_EnsureStateInfo(this, a2);
  if ( result >= 0 )
  {
    v5 = this[12];
    if ( v5 )
    {
      v6 = (char *)&v5[-1].__vftable + 3;
      if ( v6 )
      {
        if ( v6 == (char *)1 )
          *a3 = 31491;
      }
      else
      {
        *a3 = 31493;
      }
    }
  }
  return result;
}
