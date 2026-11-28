/*
 * XREFs of ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x1803C7FE0
 * Callers:
 *     ??_ECSplashScreenTimer@@GBA@EAAPEAXI@Z @ 0x1800F3370 (--_ECSplashScreenTimer@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1800225D8 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ??1?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800CFB08 (--1-$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18014EB94 (--1CCrashDetector@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
CSplashScreenTimer *__fastcall CSplashScreenTimer::`scalar deleting destructor'(CSplashScreenTimer *this, char a2)
{
  *(_QWORD *)this = &CSplashScreenTimer::`vftable';
  *((_QWORD *)this + 2) = &CSplashScreenTimer::`vftable'{for `ISplashScreenTimer'};
  *((_QWORD *)this + 3) = &CSplashScreenTimer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISplashScreenTimerExtra>'};
  CCrashDetector::~CCrashDetector((CSplashScreenTimer *)((char *)this + 128));
  CoTaskMemFree(*((LPVOID *)this + 12));
  wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)this + 40);
  *((_DWORD *)this + 9) = -1073741823;
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
