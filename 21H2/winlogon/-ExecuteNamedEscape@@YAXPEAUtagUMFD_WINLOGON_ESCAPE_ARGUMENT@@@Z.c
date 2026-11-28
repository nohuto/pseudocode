/*
 * XREFs of ?ExecuteNamedEscape@@YAXPEAUtagUMFD_WINLOGON_ESCAPE_ARGUMENT@@@Z @ 0x140033D10
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 *     ?InitializeAndRegisterUmfdHost@@YAXPEAX@Z @ 0x140033CE8 (-InitializeAndRegisterUmfdHost@@YAXPEAX@Z.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x14009984C (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x140099974 (TerminateUmfdHost.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140048DC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ExecuteNamedEscape(struct tagUMFD_WINLOGON_ESCAPE_ARGUMENT *a1)
{
  EnterCriticalSection(&g_csNamedEscape);
  ((void (__fastcall *)(_QWORD, const wchar_t *, __int64))g_pfnNamedEscape)(0LL, L"UmfdHost", 19LL);
  LeaveCriticalSection(&g_csNamedEscape);
}
