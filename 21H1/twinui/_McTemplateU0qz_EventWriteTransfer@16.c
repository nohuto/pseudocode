/*
 * XREFs of _McTemplateU0qz_EventWriteTransfer@16 @ 0x101FEF07
 * Callers:
 *     ?SetActiveImpression@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x101FD0B0 (-SetActiveImpression@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z.c)
 *     ?SetErrorTracingData@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x101FD250 (-SetErrorTracingData@CConnectedSearchShellService@@UAGJPBGW4CONNECTED_QUERY_TYPE@@@Z.c)
 *     ?SetScope@CConnectedSearchShellService@@UAGJPBG@Z @ 0x101FD510 (-SetScope@CConnectedSearchShellService@@UAGJPBG@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9 (-_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x10403F0D (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0qz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        char a3,
        const unsigned __int16 *a4)
{
  const wchar_t *v5; // edx
  int v6; // ecx
  _BYTE v8[16]; // [esp+8h] [ebp-34h] BYREF
  char *v9; // [esp+18h] [ebp-24h]
  int v10; // [esp+1Ch] [ebp-20h]
  int v11; // [esp+20h] [ebp-1Ch]
  int v12; // [esp+24h] [ebp-18h]
  const wchar_t *v13; // [esp+28h] [ebp-14h]
  int v14; // [esp+2Ch] [ebp-10h]
  int v15; // [esp+30h] [ebp-Ch]
  int v16; // [esp+34h] [ebp-8h]

  v11 = 4;
  v10 = 0;
  v5 = a4;
  v9 = &a3;
  v12 = 0;
  if ( a4 )
    v6 = 2 * wcslen(a4) + 2;
  else
    v6 = 10;
  if ( !a4 )
    v5 = L"NULL";
  v13 = v5;
  v15 = v6;
  v14 = 0;
  v16 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v6,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
