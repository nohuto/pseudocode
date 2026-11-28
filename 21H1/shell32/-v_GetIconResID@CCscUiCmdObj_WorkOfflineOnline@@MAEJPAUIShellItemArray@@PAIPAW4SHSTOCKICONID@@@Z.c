/*
 * XREFs of ?v_GetIconResID@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIShellItemArray@@PAIPAW4SHSTOCKICONID@@@Z @ 0x69A9F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@@Z @ 0x69A9CD68 (-_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@@Z.c)
 */

int __thiscall CCscUiCmdObj_WorkOfflineOnline::v_GetIconResID(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int *a3,
        enum SHSTOCKICONID *a4)
{
  int result; // eax
  struct IUnknown *v6; // ecx
  char *v7; // ecx

  *a3 = 0;
  *a4 = SIID_DOCNOASSOC;
  result = CCscUiCmdObj_WorkOfflineOnline::_EnsureStateInfo(this, a2);
  if ( result >= 0 )
  {
    v6 = this[12];
    if ( v6 )
    {
      v7 = (char *)&v6[-1].__vftable + 3;
      if ( v7 )
      {
        if ( v7 == (char *)1 )
          *a3 = 16780;
      }
      else
      {
        *a3 = 16781;
      }
    }
  }
  return result;
}
