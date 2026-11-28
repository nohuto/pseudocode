/*
 * XREFs of ?s_DispatchCallback@CCollapsingClient@@KGXPAUHWND__@@IKJ@Z @ 0x69AB4DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?MsgEvent_NotifyDeliveryAndFree@@YGXPAU_MSGEVENT@@@Z @ 0x69AB3A81 (-MsgEvent_NotifyDeliveryAndFree@@YGXPAU_MSGEVENT@@@Z.c)
 *     ?PendingCallbacks@CChangeNotify@@QAEXPAUHWND__@@H@Z @ 0x69AB3B97 (-PendingCallbacks@CChangeNotify@@QAEXPAUHWND__@@H@Z.c)
 */

void __stdcall CCollapsingClient::s_DispatchCallback(HWND a1, unsigned int a2, unsigned int a3, int a4)
{
  CChangeNotify *v4; // esi

  v4 = *(CChangeNotify **)(a3 + 12);
  MsgEvent_NotifyDeliveryAndFree(a3);
  CChangeNotify::PendingCallbacks(v4, a1, 0);
}
