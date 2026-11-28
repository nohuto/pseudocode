/*
 * XREFs of ?s_ButtonStateRefreshCallback@CTransportControlsManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x103CB310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CTransportControlsManager::s_ButtonStateRefreshCallback(
        PTP_CALLBACK_INSTANCE a1,
        HWND *a2,
        PTP_TIMER pti)
{
  LPARAM _0; // [esp+0h] [ebp-4h]

  SetThreadpoolTimer(pti, 0, 0, 0);
  PostMessageW(*a2, 0x405u, 0LL, _0);
}
