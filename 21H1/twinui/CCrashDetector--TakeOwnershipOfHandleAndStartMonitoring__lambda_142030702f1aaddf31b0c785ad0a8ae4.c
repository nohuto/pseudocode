/*
 * XREFs of CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_142030702f1aaddf31b0c785ad0a8ae4___ @ 0x103A743B
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AAEJXZ @ 0x103A7AB2 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z @ 0x101BB8CC (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AAEJPAXPAVCHandler@1@@Z.c)
 */

unsigned int __thiscall CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_142030702f1aaddf31b0c785ad0a8ae4___(
        CCrashDetector *this,
        void *a2,
        _DWORD *a3)
{
  struct CCrashDetector::CHandler *v4; // eax

  v4 = (struct CCrashDetector::CHandler *)operator new(8u);
  if ( v4 )
  {
    *(_DWORD *)v4 = &off_100113A8;
    *((_DWORD *)v4 + 1) = *a3;
  }
  else
  {
    v4 = 0;
  }
  return CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(this, a2, v4);
}
