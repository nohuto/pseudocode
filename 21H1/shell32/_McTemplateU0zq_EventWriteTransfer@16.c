/*
 * XREFs of _McTemplateU0zq_EventWriteTransfer@16 @ 0x69CFC181
 * Callers:
 *     ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z @ 0x698D4B50 (-OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z.c)
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ @ 0x69CFBED0 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

ULONG __fastcall McTemplateU0zq_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        char a4)
{
  const wchar_t *v5; // edx
  int v6; // ecx
  _BYTE v8[16]; // [esp+8h] [ebp-34h] BYREF
  const wchar_t *v9; // [esp+18h] [ebp-24h]
  int v10; // [esp+1Ch] [ebp-20h]
  int v11; // [esp+20h] [ebp-1Ch]
  int v12; // [esp+24h] [ebp-18h]
  char *v13; // [esp+28h] [ebp-14h]
  int v14; // [esp+2Ch] [ebp-10h]
  int v15; // [esp+30h] [ebp-Ch]
  int v16; // [esp+34h] [ebp-8h]

  v5 = a3;
  if ( a3 )
    v6 = 2 * wcslen(a3) + 2;
  else
    v6 = 10;
  if ( !a3 )
    v5 = L"NULL";
  v9 = v5;
  v13 = &a4;
  v10 = 0;
  v11 = v6;
  v12 = 0;
  v14 = 0;
  v15 = 4;
  v16 = 0;
  return McGenEventWrite_EventWriteTransfer(v6, a2, v6, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
}
