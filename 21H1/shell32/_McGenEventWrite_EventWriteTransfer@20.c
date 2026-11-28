/*
 * XREFs of _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D
 * Callers:
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x698CA0C7 (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QAEJXZ @ 0x698D2FDF (-RuntimeClassInitialize@CSyncIntegrationManager@@QAEJXZ.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ @ 0x698D30D5 (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ.c)
 *     _UninitializeSyncStatusCache@0 @ 0x69979591 (_UninitializeSyncStatusCache@0.c)
 *     ?GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z @ 0x69CB08A0 (-GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z.c)
 *     ?StartTimedOperation@CTrackEvents@@UAGJXZ @ 0x69CBB310 (-StartTimedOperation@CTrackEvents@@UAGJXZ.c)
 *     ?StopTimedOperation@CTrackEvents@@UAGJPAI@Z @ 0x69CBB390 (-StopTimedOperation@CTrackEvents@@UAGJPAI@Z.c)
 *     _McTemplateU0zqq_EventWriteTransfer@20 @ 0x69CBB49E (_McTemplateU0zqq_EventWriteTransfer@20.c)
 *     _McTemplateU0qz_EventWriteTransfer@16 @ 0x69CF4703 (_McTemplateU0qz_EventWriteTransfer@16.c)
 *     _McTemplateU0jq_EventWriteTransfer@16 @ 0x69CFB7D9 (_McTemplateU0jq_EventWriteTransfer@16.c)
 *     _McTemplateU0jz_EventWriteTransfer@16 @ 0x69CFB82D (_McTemplateU0jz_EventWriteTransfer@16.c)
 *     _McTemplateU0jzqqzzz_EventWriteTransfer@36 @ 0x69CFB8B3 (_McTemplateU0jzqqzzz_EventWriteTransfer@36.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x69CFC181 (_McTemplateU0zq_EventWriteTransfer@16.c)
 *     _McTemplateU0jzzzq_EventWriteTransfer@28 @ 0x69CFC595 (_McTemplateU0jzzzq_EventWriteTransfer@28.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // esi
  int v7; // edx
  int v8; // esi

  v5 = (unsigned __int16 *)dword_69D41C90;
  *((_DWORD *)UserData + 1) = 0;
  if ( v5 )
  {
    *(_DWORD *)UserData = v5;
    v8 = *v5;
    v7 = 2;
  }
  else
  {
    *(_DWORD *)UserData = 0;
    v7 = 0;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v7;
  return EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, a2, 0, 0, UserDataCount, UserData);
}
