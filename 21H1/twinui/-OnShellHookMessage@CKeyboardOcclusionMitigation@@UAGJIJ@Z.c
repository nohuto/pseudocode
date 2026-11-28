/*
 * XREFs of ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UAGJIJ@Z @ 0x100BD500
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z @ 0x100BB150 (-OnMessage@CImmersiveShellHookService@@EAGJIIJ@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z @ 0x100BB490 (-OnShellHookMessage@CShellHookNotificationHolder@@EAGJ_KIJ@Z.c)
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z @ 0x100CA1C0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CGJPAUHWND__@@IIJ@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z @ 0x100CA6F0 (-OnMessage@CMessageNotificationHolder@@EAGJIIJ@Z.c)
 * Callees:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z @ 0x100BD527 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AAE_NPAUHWND__@@@Z.c)
 */

int __stdcall CKeyboardOcclusionMitigation::OnShellHookMessage(
        CKeyboardOcclusionMitigation *this,
        unsigned int a2,
        HWND a3)
{
  if ( a2 == 19 || a2 == 23 )
    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)((char *)this - 32), a3);
  return 0;
}
