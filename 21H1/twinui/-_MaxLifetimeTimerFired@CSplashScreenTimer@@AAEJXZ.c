/*
 * XREFs of ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AAEJXZ @ 0x103A7AB2
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AAEJPAUHWND__@@IIJ@Z @ 0x103A7C5F (-_WndProc@CSplashScreenTimer@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_142030702f1aaddf31b0c785ad0a8ae4___ @ 0x103A743B (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_142030702f1aaddf31b0c785ad0a8ae4.c)
 *     ?_Dismiss@CSplashScreenTimer@@AAEJXZ @ 0x103A7A45 (-_Dismiss@CSplashScreenTimer@@AAEJXZ.c)
 */

int __thiscall CSplashScreenTimer::_MaxLifetimeTimerFired(CSplashScreenTimer *this)
{
  signed int started; // esi
  HANDLE v3; // ecx
  void *v4; // ebx
  signed int LastError; // eax
  bool v6; // sf
  int v8; // [esp+10h] [ebp-14h] BYREF
  HANDLE v9; // [esp+14h] [ebp-10h]
  int v10; // [esp+20h] [ebp-4h]

  if ( !*((_DWORD *)this + 8) )
    return CSplashScreenTimer::_Dismiss((PTP_WAIT *)this);
  started = 0;
  v9 = 0;
  v10 = 0;
  v3 = OpenEventW(0x100000u, 0, *((LPCWSTR *)this + 8));
  v4 = v3;
  v9 = v3;
  if ( !v3 )
  {
    LastError = GetLastError();
    started = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      started = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
    {
      started = -2147467259;
      goto LABEL_10;
    }
    v3 = 0;
  }
  if ( started >= 0 )
  {
    v4 = 0;
    v8 = *((_DWORD *)this + 9);
    v9 = 0;
    started = CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_142030702f1aaddf31b0c785ad0a8ae4___(
                (CSplashScreenTimer *)((char *)this + 56),
                v3,
                &v8);
  }
LABEL_10:
  v10 = 1;
  v9 = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v4) )
    CloseHandle(v4);
  v10 = -1;
  if ( started < 0 )
    return CSplashScreenTimer::_Dismiss((PTP_WAIT *)this);
  return started;
}
