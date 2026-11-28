/*
 * XREFs of ?StaticWinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@CAXPEAX_KK0K@Z @ 0x18011F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011F818 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180252F68 (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::StaticWinHttpCompletionCallback(
        HINTERNET hInternet,
        DWORD_PTR dwContext,
        __int64 dwInternetStatus,
        LPVOID lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  if ( dwContext )
  {
    if ( !lpvStatusInformation && dwStatusInformationLength )
    {
      _o_terminate(hInternet, dwContext, dwInternetStatus);
LABEL_8:
      Microsoft::Diagnostics::HttpRequest::Destroy((Microsoft::Diagnostics::HttpRequest *)dwContext);
      return;
    }
    Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback((Microsoft::Diagnostics::HttpRequest *)dwContext);
    if ( !*(_DWORD *)(dwContext + 260) && *(_BYTE *)(dwContext + 256) )
      goto LABEL_8;
  }
}
