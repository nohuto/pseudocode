/*
 * XREFs of _McTemplateU0jq_EventWriteTransfer@16 @ 0x69CFB7D9
 * Callers:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ @ 0x698D30D5 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 *     ?OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UAGJW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x69CFC520 (-OnSyncStatusProviderStateChange@CSyncStatusProviderInfo@@UAGJW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall McTemplateU0jq_EventWriteTransfer(int a1, const EVENT_DESCRIPTOR *a2, int a3, char a4)
{
  _BYTE v5[16]; // [esp+0h] [ebp-34h] BYREF
  int v6; // [esp+10h] [ebp-24h]
  int v7; // [esp+14h] [ebp-20h]
  int v8; // [esp+18h] [ebp-1Ch]
  int v9; // [esp+1Ch] [ebp-18h]
  char *v10; // [esp+20h] [ebp-14h]
  int v11; // [esp+24h] [ebp-10h]
  int v12; // [esp+28h] [ebp-Ch]
  int v13; // [esp+2Ch] [ebp-8h]

  v6 = a3;
  v10 = &a4;
  v7 = 0;
  v8 = 16;
  v9 = 0;
  v11 = 0;
  v12 = 4;
  v13 = 0;
  return McGenEventWrite_EventWriteTransfer(0, a2, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
