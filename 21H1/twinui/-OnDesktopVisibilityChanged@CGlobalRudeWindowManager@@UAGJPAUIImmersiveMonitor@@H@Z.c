/*
 * XREFs of ?OnDesktopVisibilityChanged@CGlobalRudeWindowManager@@UAGJPAUIImmersiveMonitor@@H@Z @ 0x10349C70
 * Callers:
 *     <none>
 * Callees:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __userpurge CGlobalRudeWindowManager::OnDesktopVisibilityChanged@<eax>(
        int a1@<edi>,
        CGlobalRudeWindowManager *this,
        struct IImmersiveMonitor *a3,
        int a4)
{
  CGlobalRudeWindowManager::RecalculateRudeWindowState(
    COERCE_FLOAT((CGlobalRudeWindowManager *)((char *)this - 60)),
    a1,
    10,
    0);
  return 0;
}
