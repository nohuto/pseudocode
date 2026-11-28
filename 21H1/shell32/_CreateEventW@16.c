/*
 * XREFs of _CreateEventW@16 @ 0x6997D0F0
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z @ 0x6995C788 (-_Initialize@CRegistryChangeListener@@QAEJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3@Z.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x69983AFF (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x6998A15D (--$wait_for_completed@U-$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Window.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x6998A1D1 (--$wait_for_completed@U-$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windo.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x6998A245 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YGXABU-$IAsyn.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  return __imp__CreateEventW@16(lpEventAttributes, bManualReset, bInitialState, lpName);
}
