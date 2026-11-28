/*
 * XREFs of CCrashDetector::StartMonitoringThreadOfWindow__lambda_90a973431b5c8f1a48133856c3b94495___ @ 0x1031FC61
 * Callers:
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UAGJPAUHWND__@@@Z @ 0x10321760 (-SetHostedWindow@ComponentUIHostedAppFrame@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z @ 0x10321A3B (-_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z.c)
 */

int __thiscall CCrashDetector::StartMonitoringThreadOfWindow__lambda_90a973431b5c8f1a48133856c3b94495___(
        CCrashDetector *this,
        HWND hWnd,
        _DWORD *a3)
{
  struct CCrashDetector::CHandler *v4; // eax

  v4 = (struct CCrashDetector::CHandler *)operator new(8u);
  if ( v4 )
  {
    *(_DWORD *)v4 = &off_1000F240;
    *((_DWORD *)v4 + 1) = *a3;
  }
  else
  {
    v4 = 0;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(this, hWnd, v4);
}
