/*
 * XREFs of ??1CCrashDetector@@QAE@XZ @ 0x101B7500
 * Callers:
 *     ??0ComponentUIHostedAppFrame@@QAE@XZ @ 0x1031FE6D (--0ComponentUIHostedAppFrame@@QAE@XZ.c)
 *     ??0CPickerController@@QAE@XZ @ 0x1032EAE6 (--0CPickerController@@QAE@XZ.c)
 *     ??1FlowUIBase@@UAE@XZ @ 0x1037CFAA (--1FlowUIBase@@UAE@XZ.c)
 *     ??0CSplashScreenTimer@@QAE@XZ @ 0x103A74BB (--0CSplashScreenTimer@@QAE@XZ.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?StopMonitoring@CCrashDetector@@QAEXXZ @ 0x101BB115 (-StopMonitoring@CCrashDetector@@QAEXXZ.c)
 */

void __thiscall CCrashDetector::~CCrashDetector(CCrashDetector *this)
{
  void *v2; // ecx
  void *v3; // ecx
  void (__thiscall ***v4)(_DWORD, int); // edi

  if ( *((_DWORD *)this + 2) )
    CCrashDetector::StopMonitoring(this);
  v2 = (void *)*((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
    CloseHandle(v3);
  v4 = *(void (__thiscall ****)(_DWORD, int))this;
  *(_DWORD *)this = 0;
  if ( v4 )
    (**v4)(v4, 1);
}
