/*
 * XREFs of _McTemplateU0jz_EventWriteTransfer@16 @ 0x69CFB82D
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __stdcall McTemplateU0jz_EventWriteTransfer(int a1, const unsigned __int16 *a2)
{
  const wchar_t *v2; // edx
  int v3; // ecx
  _BYTE v5[16]; // [esp+4h] [ebp-34h] BYREF
  int v6; // [esp+14h] [ebp-24h]
  int v7; // [esp+18h] [ebp-20h]
  int v8; // [esp+1Ch] [ebp-1Ch]
  int v9; // [esp+20h] [ebp-18h]
  const wchar_t *v10; // [esp+24h] [ebp-14h]
  int v11; // [esp+28h] [ebp-10h]
  int v12; // [esp+2Ch] [ebp-Ch]
  int v13; // [esp+30h] [ebp-8h]

  v2 = a2;
  v6 = a1;
  v7 = 0;
  v8 = 16;
  v9 = 0;
  if ( a2 )
    v3 = 2 * wcslen(a2) + 2;
  else
    v3 = 10;
  if ( !a2 )
    v2 = L"NULL";
  v10 = v2;
  v11 = 0;
  v12 = v3;
  v13 = 0;
  return McGenEventWrite_EventWriteTransfer(
           v3,
           (const EVENT_DESCRIPTOR *)Shell32_SyncIntegration_SyncStatus_TaskScheduled,
           v3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
