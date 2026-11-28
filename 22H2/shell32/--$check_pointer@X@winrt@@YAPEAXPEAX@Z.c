/*
 * XREFs of ??$check_pointer@X@winrt@@YAPEAXPEAX@Z @ 0x1801FD890
 * Callers:
 *     ??$wait_for_completed@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180123480 (--$wait_for_completed@U-$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Window.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180123544 (--$wait_for_completed@U-$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windo.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x180123608 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU-$IAsy.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180147A7C (--$wait_for_completed@U-$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@wi.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x180147B40 (--$wait_for_completed@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundatio.c)
 * Callees:
 *     WINRT_GetLastError @ 0x18011547F (WINRT_GetLastError.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801DD6C0 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::check_pointer<void>(__int64 a1)
{
  signed int LastError; // eax

  if ( !a1 )
  {
    LastError = WINRT_GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    winrt::throw_hresult(LastError);
  }
  return a1;
}
