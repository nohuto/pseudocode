/*
 * XREFs of ?v_GetTitleResIDs@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIShellItemArray@@PAI111@Z @ 0x69A9F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@@Z @ 0x69A9CD68 (-_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@@Z.c)
 */

int __thiscall CCscUiCmdObj_WorkOfflineOnline::v_GetTitleResIDs(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int v7; // esi
  int result; // eax
  struct IUnknown *v9; // ecx
  char *v10; // ecx

  v7 = 0;
  result = CCscUiCmdObj_WorkOfflineOnline::_EnsureStateInfo(this, a2);
  if ( result >= 0 )
  {
    v9 = this[12];
    if ( v9 )
    {
      v10 = (char *)&v9[-1].__vftable + 3;
      if ( v10 )
      {
        if ( v10 == (char *)1 )
          v7 = 31490;
      }
      else
      {
        v7 = 31492;
      }
    }
  }
  *a6 = v7;
  *a5 = v7;
  *a4 = v7;
  *a3 = v7;
  return result;
}
