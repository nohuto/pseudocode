/*
 * XREFs of ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x18015BFD0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004484 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18015B710 (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x18015BEB4 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?SvcInit@@YAJXZ @ 0x18015C920 (-SvcInit@@YAJXZ.c)
 */

void __fastcall ServiceMain(__int64 a1, wchar_t **a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_18032DBDB);
  g_SvcStatusHandle = RegisterServiceCtrlHandlerExW(L"diagtrack", (LPHANDLER_FUNCTION_EX)SvcCtrlHandler, 0LL);
  if ( g_SvcStatusHandle )
  {
    *(_QWORD *)&g_SvcStatus.dwCurrentState = 0LL;
    g_SvcStatus.dwWin32ExitCode = 0;
    *(_QWORD *)&g_SvcStatus.dwCheckPoint = 0LL;
    g_SvcStatus.dwServiceSpecificExitCode = 0;
    g_SvcStatus.dwServiceType = 32;
    ReportSvcStatus(2u, 0, 0xBB8u);
    if ( MarkDiagTrackActive() )
    {
      SvcInit();
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 16LL) )
      {
        v4 = v2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_18032DBA4,
          v2,
          v3,
          (__int64)&v4);
      }
    }
    else
    {
      ReportSvcStatus(1u, 0xB7u, 0);
    }
  }
}
