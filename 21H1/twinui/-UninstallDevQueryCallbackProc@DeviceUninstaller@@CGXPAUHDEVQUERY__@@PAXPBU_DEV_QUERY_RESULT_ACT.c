/*
 * XREFs of ?UninstallDevQueryCallbackProc@DeviceUninstaller@@CGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x10376270
 * Callers:
 *     <none>
 * Callees:
 *     ?UninstallDevQueryCallback@DeviceUninstaller@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x103760E2 (-UninstallDevQueryCallback@DeviceUninstaller@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z.c)
 */

void __stdcall DeviceUninstaller::UninstallDevQueryCallbackProc(
        struct HDEVQUERY__ *a1,
        DeviceUninstaller *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  DeviceUninstaller::UninstallDevQueryCallback(a2, a3);
}
