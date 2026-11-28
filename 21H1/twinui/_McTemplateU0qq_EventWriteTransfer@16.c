/*
 * XREFs of _McTemplateU0qq_EventWriteTransfer@16 @ 0x10213797
 * Callers:
 *     ?SetLocationAwareness@CSettingsManager@@QAEJ_N@Z @ 0x1021310A (-SetLocationAwareness@CSettingsManager@@QAEJ_N@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QAEJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x102131A1 (-SetSafeSearch@CSettingsManager@@QAEJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     ?SetSearchOnMeteredConnection@CSettingsManager@@QAEJ_N@Z @ 0x1021324D (-SetSearchOnMeteredConnection@CSettingsManager@@QAEJ_N@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QAEJ_N@Z @ 0x102132E4 (-SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QAEJ_N@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QAEJ_N@Z @ 0x1021337B (-SetShareHistory@CSettingsManager@@QAEJ_N@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QAEJ_N@Z @ 0x10213499 (-SetUseConnectedSearch@CSettingsManager@@QAEJ_N@Z.c)
 *     ?EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_CALLER_INFORMATION@@PAUPICKER_RESULTS@@@Z @ 0x10323630 (-EnterModalLoopAndGetResults@CPickerController@@UAGJPAUHWND__@@PBUPICKER_PARAMETERS@@PBUPICKER_C.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0qq_EventWriteTransfer(int a1, const EVENT_DESCRIPTOR *a2, char a3, char a4)
{
  _BYTE v5[16]; // [esp+4h] [ebp-34h] BYREF
  char *v6; // [esp+14h] [ebp-24h]
  int v7; // [esp+18h] [ebp-20h]
  int v8; // [esp+1Ch] [ebp-1Ch]
  int v9; // [esp+20h] [ebp-18h]
  char *v10; // [esp+24h] [ebp-14h]
  int v11; // [esp+28h] [ebp-10h]
  int v12; // [esp+2Ch] [ebp-Ch]
  int v13; // [esp+30h] [ebp-8h]

  v6 = &a3;
  v10 = &a4;
  v8 = 4;
  v12 = 4;
  v7 = 0;
  v9 = 0;
  v11 = 0;
  v13 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           4,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v5);
}
