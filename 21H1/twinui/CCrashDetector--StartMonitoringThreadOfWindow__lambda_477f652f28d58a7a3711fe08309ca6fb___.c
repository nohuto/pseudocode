/*
 * XREFs of CCrashDetector::StartMonitoringThreadOfWindow__lambda_477f652f28d58a7a3711fe08309ca6fb___ @ 0x1037718C
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@@Z @ 0x10378020 (-InitializeUI@FlowUIBase@@UAEJPAUHWND__@@JPAUIPopupWindow@@PAUIDataTransferBroker@@PAUIUnknown@@.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z @ 0x10321A3B (-_StartMonitoringThreadOfWindow@CCrashDetector@@AAEJPAUHWND__@@PAVCHandler@1@@Z.c)
 */

unsigned int __thiscall CCrashDetector::StartMonitoringThreadOfWindow__lambda_477f652f28d58a7a3711fe08309ca6fb___(
        CCrashDetector *this,
        HWND hWnd,
        _DWORD *a3)
{
  struct CCrashDetector::CHandler *v4; // eax

  v4 = (struct CCrashDetector::CHandler *)operator new(8u);
  if ( v4 )
  {
    *(_DWORD *)v4 = &off_100108C8;
    *((_DWORD *)v4 + 1) = *a3;
  }
  else
  {
    v4 = 0;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(this, hWnd, v4);
}
