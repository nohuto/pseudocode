/*
 * XREFs of ?v_GetState@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9F850
 * Callers:
 *     <none>
 * Callees:
 *     ?_QuerySyncStateFromSite@@YGJPAUIUnknown@@PAK@Z @ 0x69A9F1CC (-_QuerySyncStateFromSite@@YGJPAUIUnknown@@PAK@Z.c)
 */

int __thiscall CCscUiCmdObject_Sync::v_GetState(
        CCscUiCmdObject_Sync *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        int a4,
        int *a5)
{
  int v6; // eax
  int result; // eax

  *a5 = 2;
  v6 = *((_DWORD *)this + 10);
  if ( v6 == -1 )
  {
    if ( a4 )
    {
      result = _QuerySyncStateFromSite(a2, a5);
      if ( result >= 0 )
        *((_DWORD *)this + 10) = *a5;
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
