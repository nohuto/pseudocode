/*
 * XREFs of ?WebBlockedByPolicy@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FDB80
 * Callers:
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FD7F0 (-ShouldBlockWeb@CConnectedSearchShellService@@UAGJPAH@Z.c)
 * Callees:
 *     ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8850 (-GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UAGJPAHPAW4SET.c)
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F88C0 (-GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEME.c)
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8C20 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVE.c)
 */

int __stdcall CConnectedSearchShellService::WebBlockedByPolicy(CConnectedSearchShellService *this, int *a2)
{
  int result; // eax
  int v3; // [esp+Ch] [ebp-Ch] BYREF
  int v4; // [esp+10h] [ebp-8h] BYREF
  int v5; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  result = CConnectedSearchShellService::GetUseConnectedSearchSetting(this, &v4, 0);
  if ( result < 0 )
    return result;
  result = CConnectedSearchShellService::GetSearchOnMeteredConnectionSetting(this, &v5, 0);
  if ( result < 0 )
    return result;
  result = CConnectedSearchShellService::GetSearchOnMeteredConnectionEvenWhenRoamingSetting(this, &v3, 0);
  if ( result >= 0 )
  {
    if ( !v4 )
      goto LABEL_10;
    if ( v5 )
      goto LABEL_8;
    if ( *((_BYTE *)this + 84) )
    {
LABEL_10:
      *a2 = 1;
      return result;
    }
  }
  if ( !v5 )
    return result;
LABEL_8:
  if ( !v3 && *((_BYTE *)this + 85) )
    goto LABEL_10;
  return result;
}
