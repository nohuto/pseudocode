/*
 * XREFs of ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CGXPAUHWND__@@IIK@Z @ 0x102D8B90
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z @ 0x100A9CF6 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IAEJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall CImmersiveMonitorManager::s_RetryReconciliationTimerProc(
        void *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v5; // ebx
  int v6; // [esp+14h] [ebp-10h]

  if ( CImmersiveMonitorManager::_s_wpMonitorManager )
  {
    v5 = (_RTL_CRITICAL_SECTION *)((char *)CImmersiveMonitorManager::_s_wpMonitorManager + 88);
    v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(
           (_RTL_CRITICAL_SECTION *)((char *)CImmersiveMonitorManager::_s_wpMonitorManager + 88),
           (int)this);
    (*(void (__thiscall **)(_DWORD, char *, int, _DWORD))(*((_DWORD *)CImmersiveMonitorManager::_s_wpMonitorManager + 14)
                                                        + 12))(
      *(_DWORD *)(*((_DWORD *)CImmersiveMonitorManager::_s_wpMonitorManager + 14) + 12),
      (char *)CImmersiveMonitorManager::_s_wpMonitorManager + 56,
      35,
      0);
    if ( v6 >= 0 )
      LeaveCriticalSection(v5);
  }
}
