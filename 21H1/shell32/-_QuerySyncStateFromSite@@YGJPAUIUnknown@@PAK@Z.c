/*
 * XREFs of ?_QuerySyncStateFromSite@@YGJPAUIUnknown@@PAK@Z @ 0x69A9F1CC
 * Callers:
 *     ?v_GetState@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9F850 (-v_GetState@CCscUiCmdObject_Sync@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9EE9E (-_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNEC.c)
 */

int __fastcall _QuerySyncStateFromSite(IUnknown *a1, _DWORD *a2)
{
  int result; // eax
  enum tagOFFLINEFILES_OFFLINE_REASON *v4; // [esp+0h] [ebp-14h]
  DWORD v5; // [esp+4h] [ebp-10h] BYREF
  BOOL v6; // [esp+8h] [ebp-Ch] BYREF
  DWORD value; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 2;
  result = _QueryConnectionAndDisplayState(0, a1, &value, &v5, &v6, v4, (int *)v5);
  if ( result >= 0 && v6 && (value == 2 || value == 4 || value == 1 && v5 != 4) )
    *a2 = 0;
  return result;
}
