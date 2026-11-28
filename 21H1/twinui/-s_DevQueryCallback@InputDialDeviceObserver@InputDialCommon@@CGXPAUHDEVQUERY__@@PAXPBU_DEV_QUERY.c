/*
 * XREFs of ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CGXPAUHDEVQUERY__@@PAXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x101187E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x101187F4 (-_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@AAEXPBU_DEV_QUERY_RESULT_ACTION_DATA.c)
 */

void __stdcall InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback(
        struct HDEVQUERY__ *a1,
        InputDialCommon::InputDialDeviceObserver *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  InputDialCommon::InputDialDeviceObserver::_DevQueryCallback(a2, a3);
}
