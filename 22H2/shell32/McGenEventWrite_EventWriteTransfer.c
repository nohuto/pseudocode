/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x18008FF6C
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x1800149C8 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18001565C (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x18008FE9C (LogAppDefaultMessage__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     UninitializeSyncStatusCache @ 0x1800A8AAC (UninitializeSyncStatusCache.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x18052D9B0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1805322B4 (McTemplateU0z_EventWriteTransfer.c)
 *     ?StartTimedOperation@CTrackEvents@@UEAAJXZ @ 0x18053AFC0 (-StartTimedOperation@CTrackEvents@@UEAAJXZ.c)
 *     ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z @ 0x18053B080 (-StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z.c)
 *     McTemplateU0zqq_EventWriteTransfer @ 0x18053B204 (McTemplateU0zqq_EventWriteTransfer.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x18058459C (McTemplateU0qz_EventWriteTransfer.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18058CE60 (McTemplateU0jq_EventWriteTransfer.c)
 *     McTemplateU0jz_EventWriteTransfer @ 0x18058CECC (McTemplateU0jz_EventWriteTransfer.c)
 *     McTemplateU0jzqqzzz_EventWriteTransfer @ 0x18058CF60 (McTemplateU0jzqqzzz_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18058D9C4 (McTemplateU0zq_EventWriteTransfer.c)
 *     McTemplateU0jzzzq_EventWriteTransfer @ 0x18058DEF0 (McTemplateU0jzzzq_EventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r8
  int v6; // eax
  int v7; // r8d

  v5 = (unsigned __int16 *)qword_1806FE778;
  v6 = 0;
  if ( qword_1806FE778 )
  {
    *(_QWORD *)UserData = qword_1806FE778;
    v6 = 2;
    v7 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v7 = 0;
  }
  *((_DWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, a2, 0LL, 0LL, UserDataCount, UserData);
}
