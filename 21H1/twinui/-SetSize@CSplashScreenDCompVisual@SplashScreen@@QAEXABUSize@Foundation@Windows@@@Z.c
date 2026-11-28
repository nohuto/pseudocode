/*
 * XREFs of ?SetSize@CSplashScreenDCompVisual@SplashScreen@@QAEXABUSize@Foundation@Windows@@@Z @ 0x103ECFB4
 * Callers:
 *     wil::ResultFromException__lambda_a2a674032daf10fa6dad01116458f48f___ @ 0x1031322A (wil--ResultFromException__lambda_a2a674032daf10fa6dad01116458f48f___.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AAEXXZ @ 0x103ECEA1 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AAEXXZ.c)
 */

void __thiscall SplashScreen::CSplashScreenDCompVisual::SetSize(RTL_SRWLOCK *this, PVOID *a2)
{
  int Ptr; // edi
  void (__thiscall *v4)(int, PVOID *); // esi

  AcquireSRWLockExclusive(this + 24);
  Ptr = (int)this[16].Ptr;
  this[6].Ptr = *a2;
  this[7].Ptr = a2[1];
  v4 = *(void (__thiscall **)(int, PVOID *))(*(_DWORD *)Ptr + 8);
  v4(Ptr, a2);
  SplashScreen::CSplashScreenDCompVisual::ReconcileVisual((SplashScreen::CSplashScreenDCompVisual *)this, Ptr, (int)v4);
  if ( this != (RTL_SRWLOCK *)-96 )
    ReleaseSRWLockExclusive(this + 24);
}
