/*
 * XREFs of ?StopMonitoring@CCrashDetector@@QAEXXZ @ 0x101BB115
 * Callers:
 *     ??1CCrashDetector@@QAE@XZ @ 0x101B7500 (--1CCrashDetector@@QAE@XZ.c)
 *     ??1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QAE@XZ @ 0x101B7636 (--1HostedApplicationActivationContext@HostedApplicationExperienceManager@@QAE@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCCrashDetector@@@std@@EAEXXZ @ 0x101F0990 (-_Destroy@-$_Ref_count_obj@VCCrashDetector@@@std@@EAEXXZ.c)
 *     ??1ComponentUIHostedAppFrame@@EAE@XZ @ 0x10320049 (--1ComponentUIHostedAppFrame@@EAE@XZ.c)
 *     ??1CPickerController@@MAE@XZ @ 0x10322BF1 (--1CPickerController@@MAE@XZ.c)
 *     ?_ModalComplete@CPickerController@@AAEXXZ @ 0x1032800C (-_ModalComplete@CPickerController@@AAEXXZ.c)
 *     ??1CSplashScreenTimer@@EAE@XZ @ 0x103A7553 (--1CSplashScreenTimer@@EAE@XZ.c)
 *     ?_Dismiss@CSplashScreenTimer@@AAEJXZ @ 0x103A7A45 (-_Dismiss@CSplashScreenTimer@@AAEJXZ.c)
 * Callees:
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 */

void __thiscall CCrashDetector::StopMonitoring(PTP_WAIT *this)
{
  PTP_WAIT v2; // ecx
  void *v3; // ecx

  if ( this[2] )
  {
    SetThreadpoolWait(this[2], 0, 0);
    WaitForThreadpoolWaitCallbacks(this[2], 0);
    CloseThreadpoolWait(this[2]);
    this[2] = 0;
    v2 = this[1];
    this[1] = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v2) )
      CloseHandle(v3);
  }
}
