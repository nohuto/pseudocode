/*
 * XREFs of ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C8658
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C89AC (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___ @ 0x1803C7DDC (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C8594 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::_MaxLifetimeTimerFired(LPCWSTR *this)
{
  char *v2; // rbp
  char *v3; // rsi
  int Error; // ebx
  LPCWSTR v6; // [rsp+58h] [rbp+10h] BYREF

  if ( !this[12] )
    return (unsigned int)CSplashScreenTimer::_Dismiss((CSplashScreenTimer *)this);
  v2 = (char *)OpenEventW(0x100000u, 0, this[12]);
  v3 = v2;
  if ( v2 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v6 = this[13];
    v3 = 0LL;
    Error = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___(
              this + 16,
              v2,
              &v6);
  }
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  if ( Error < 0 )
    return (unsigned int)CSplashScreenTimer::_Dismiss((CSplashScreenTimer *)this);
  return (unsigned int)Error;
}
