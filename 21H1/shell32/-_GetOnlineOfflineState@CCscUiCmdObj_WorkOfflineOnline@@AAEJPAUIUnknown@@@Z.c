/*
 * XREFs of ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIUnknown@@@Z @ 0x69A9D686
 * Callers:
 *     ?v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9F7F0 (-v_GetState@CCscUiCmdObj_WorkOfflineOnline@@MAEJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z @ 0x69A98894 (-GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z.c)
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@K@Z @ 0x69A9D75F (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIShellItemArray@@.c)
 *     ?_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9EE9E (-_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNEC.c)
 */

HRESULT __thiscall CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineState(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IUnknown *a2)
{
  HRESULT ContainedLocationsFromSite; // edi
  enum tagOFFLINEFILES_OFFLINE_REASON *v5; // [esp+0h] [ebp-2Ch]
  int *v6; // [esp+4h] [ebp-28h]
  struct IShellItemArray *v7; // [esp+14h] [ebp-18h] BYREF
  BOOL v8; // [esp+18h] [ebp-14h] BYREF
  DWORD v9; // [esp+1Ch] [ebp-10h] BYREF
  DWORD value; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v11; // [esp+24h] [ebp-8h] BYREF

  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, (void **)&v7);
  if ( ContainedLocationsFromSite >= 0 )
  {
    ContainedLocationsFromSite = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))v7->lpVtbl->GetCount)(
                                   v7->lpVtbl->GetCount,
                                   v7,
                                   &v11);
    if ( ContainedLocationsFromSite >= 0 )
    {
      if ( v11 <= 1 )
      {
        if ( v11 == 1 )
        {
          ContainedLocationsFromSite = _QueryConnectionAndDisplayState(&value, &v9, &v8, v5, v6);
          if ( ContainedLocationsFromSite >= 0 )
          {
            if ( v8 )
            {
              if ( value == 1 )
              {
                if ( v9 == 2 || v9 == 3 )
                  *((_DWORD *)this + 12) = 2;
              }
              else if ( value == 2 || value == 4 )
              {
                *((_DWORD *)this + 12) = 1;
              }
            }
          }
        }
      }
      else
      {
        ContainedLocationsFromSite = CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineStateOfMultiLocations(
                                       this,
                                       v7,
                                       v11);
      }
    }
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v7->lpVtbl->Release)(
      v7->lpVtbl->Release,
      v7);
  }
  return ContainedLocationsFromSite;
}
