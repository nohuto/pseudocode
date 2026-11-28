/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z @ 0x10321A3B
 * Callers:
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_90a973431b5c8f1a48133856c3b94495___ @ 0x1031FC61 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_90a973431b5c8f1a48133856c3b94495___.c)
 *     ?v_PrepareForModal@CFilePickerController@@MAEJXZ @ 0x1033BB30 (-v_PrepareForModal@CFilePickerController@@MAEJXZ.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_477f652f28d58a7a3711fe08309ca6fb___ @ 0x1037718C (CCrashDetector--StartMonitoringThreadOfWindow__lambda_477f652f28d58a7a3711fe08309ca6fb___.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z @ 0x101BB8CC (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z.c)
 */

unsigned int __thiscall CCrashDetector::_StartMonitoringThreadOfWindow(
        CCrashDetector *this,
        HWND hWnd,
        struct CCrashDetector::CHandler *a3)
{
  struct CCrashDetector::CHandler *v4; // ebx
  unsigned int started; // edi
  DWORD WindowThreadProcessId; // eax
  HANDLE v7; // eax
  signed int LastError; // eax
  bool v9; // sf
  DWORD dwProcessId; // [esp+10h] [ebp-14h] BYREF
  struct CCrashDetector::CHandler *v12; // [esp+14h] [ebp-10h]
  int v13; // [esp+20h] [ebp-4h]

  v4 = a3;
  v12 = a3;
  v13 = 0;
  if ( *((_DWORD *)this + 2) )
  {
    started = -2147418113;
  }
  else
  {
    WindowThreadProcessId = GetWindowThreadProcessId(hWnd, &dwProcessId);
    if ( WindowThreadProcessId && (v7 = OpenThread(0x100000u, 0, WindowThreadProcessId)) != 0 )
    {
      v4 = 0;
      v12 = 0;
      started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(this, v7, a3);
    }
    else
    {
      LastError = GetLastError();
      started = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        started = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        started = -2147467259;
    }
  }
  v13 = 2;
  v12 = 0;
  if ( v4 )
    (**(void (__thiscall ***)(struct CCrashDetector::CHandler *, int))v4)(v4, 1);
  return started;
}
