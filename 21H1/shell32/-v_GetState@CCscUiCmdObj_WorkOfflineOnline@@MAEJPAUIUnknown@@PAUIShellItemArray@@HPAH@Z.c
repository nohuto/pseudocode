/*
 * XREFs of ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9F7F0
 * Callers:
 *     ?_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@@Z @ 0x69A9CD68 (-_EnsureStateInfo@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@@Z.c)
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9F980 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@.c)
 * Callees:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIUnknown@@@Z @ 0x69A9D686 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIUnknown@@@Z.c)
 */

HRESULT __thiscall CCscUiCmdObj_WorkOfflineOnline::v_GetState(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int *a5)
{
  int v6; // eax
  HRESULT result; // eax
  int v8; // ecx

  *a5 = 2;
  v6 = *((_DWORD *)this + 11);
  if ( v6 == -1 )
  {
    if ( a4 )
    {
      result = CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineState(this, a2);
      if ( result >= 0 )
      {
        if ( *((_DWORD *)this + 12) == 1 || *((_DWORD *)this + 12) == 2 )
        {
          v8 = 0;
          *a5 = 0;
        }
        else
        {
          v8 = *a5;
        }
        *((_DWORD *)this + 11) = v8;
        *((_DWORD *)this + 13) = 1;
      }
    }
    else
    {
      return -2147483638;
    }
  }
  else
  {
    *a5 = v6;
    return 0;
  }
  return result;
}
