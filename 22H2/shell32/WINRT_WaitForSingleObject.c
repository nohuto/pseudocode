/*
 * XREFs of WINRT_WaitForSingleObject @ 0x1801155CF
 * Callers:
 *     ??$wait_for_completed@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180123480 (--$wait_for_completed@U-$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Window.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180123544 (--$wait_for_completed@U-$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windo.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x180123608 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU-$IAsy.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x180147A7C (--$wait_for_completed@U-$IAsyncOperation@UAppExtension@AppExtensions@ApplicationModel@Windows@wi.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x180147B40 (--$wait_for_completed@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundatio.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x1801FDBE8 (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WINRT_WaitForSingleObject(HANDLE hHandle, DWORD dwMilliseconds)
{
  return WaitForSingleObject(hHandle, dwMilliseconds);
}
