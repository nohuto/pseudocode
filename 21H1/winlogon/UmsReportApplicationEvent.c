/*
 * XREFs of UmsReportApplicationEvent @ 0x14001F870
 * Callers:
 *     NotifyReportEvent @ 0x14001F6F4 (NotifyReportEvent.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140063B88 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ?InitiateDisconnectWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140069360 (-InitiateDisconnectWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UmsReportApplicationEvent(
        void *a1,
        WORD a2,
        __int64 a3,
        DWORD a4,
        WORD wNumStrings,
        DWORD dwDataSize,
        LPCWSTR *lpStrings,
        LPVOID lpRawData)
{
  unsigned int v8; // ebx

  v8 = 0;
  if ( !ReportEventW(a1, a2, 0, a4, 0LL, wNumStrings, dwDataSize, lpStrings, lpRawData) )
    return GetLastError();
  return v8;
}
