/*
 * XREFs of ??1CCrashDetector@@QEAA@XZ @ 0x18014EB94
 * Callers:
 *     ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x180150A8C (--_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z.c)
 *     ?_Destroy@?$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ @ 0x18019BE10 (-_Destroy@-$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ.c)
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$7 @ 0x180317E81 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$7.c)
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x180317F68 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x18031BC80 (--1CPickerController@@MEAA@XZ.c)
 *     _CPickerController::CPickerController_::_1_::dtor$8 @ 0x18032BB49 (_CPickerController--CPickerController_--_1_--dtor$8.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x180390860 (--1FlowUIBase@@UEAA@XZ.c)
 *     _CSplashScreenTimer::CSplashScreenTimer_::_1_::dtor$4 @ 0x1803C7F68 (_CSplashScreenTimer--CSplashScreenTimer_--_1_--dtor$4.c)
 *     ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x1803C7FE0 (--_GCSplashScreenTimer@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18015502C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 */

void __fastcall CCrashDetector::~CCrashDetector(CCrashDetector *this)
{
  char *v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx

  if ( *((_QWORD *)this + 2) )
    CCrashDetector::StopMonitoring(this);
  v2 = (char *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  v3 = *(void (__fastcall ****)(_QWORD, __int64))this;
  *(_QWORD *)this = 0LL;
  if ( v3 )
    (**v3)(v3, 1LL);
}
