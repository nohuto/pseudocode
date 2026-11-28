/*
 * XREFs of ?WinHttpStatusCallbackStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z @ 0x180207CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic(
        HINTERNET hInternet,
        DWORD_PTR dwContext,
        DWORD dwInternetStatus,
        LPVOID lpvStatusInformation,
        int dwStatusInformationLength)
{
  CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallback((PVOID)dwContext, hInternet, dwStatusInformationLength);
}
