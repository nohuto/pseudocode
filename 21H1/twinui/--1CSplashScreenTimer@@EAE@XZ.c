/*
 * XREFs of ??1CSplashScreenTimer@@EAE@XZ @ 0x103A7553
 * Callers:
 *     ??_GCSplashScreenTimer@@EAEPAXI@Z @ 0x103A7650 (--_GCSplashScreenTimer@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1CThreadRefTaker@@UAE@XZ @ 0x100A676D (--1CThreadRefTaker@@UAE@XZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?StopMonitoring@CCrashDetector@@QAEXXZ @ 0x101BB115 (-StopMonitoring@CCrashDetector@@QAEXXZ.c)
 */

void __thiscall CSplashScreenTimer::~CSplashScreenTimer(CSplashScreenTimer *this)
{
  char *v2; // esi
  void *v3; // ecx
  void *v4; // ecx
  void (__thiscall ***v5)(_DWORD, int); // ebx

  *(_DWORD *)this = &CSplashScreenTimer::`vftable';
  v2 = (char *)this + 56;
  *((_DWORD *)this + 2) = &CSplashScreenTimer::`vftable'{for `ISplashScreenTimer'};
  *((_DWORD *)this + 3) = &CSplashScreenTimer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>'};
  if ( *((_DWORD *)this + 16) )
    CCrashDetector::StopMonitoring((PTP_WAIT *)this + 14);
  v3 = (void *)*((_DWORD *)v2 + 1);
  *((_DWORD *)v2 + 1) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v3) )
    CloseHandle(v4);
  v5 = *(void (__thiscall ****)(_DWORD, int))v2;
  *(_DWORD *)v2 = 0;
  if ( v5 )
    (**v5)(v5, 1);
  CoTaskMemFree(*((LPVOID *)this + 8));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  *((_DWORD *)this + 5) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
}
