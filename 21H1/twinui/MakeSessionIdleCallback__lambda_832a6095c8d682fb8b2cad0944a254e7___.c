/*
 * XREFs of MakeSessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7___ @ 0x1013D5CF
 * Callers:
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ @ 0x100F8BA5 (-RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_____lambda_832a6095c8d682fb8b2cad0944a254e7__&_ @ 0x1013D574 (Microsoft--WRL--Details--Make_SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_____l.c)
 */

int *__thiscall MakeSessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_(int *this, int a2, int a3)
{
  Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_832a6095c8d682fb8b2cad0944a254e7_____lambda_832a6095c8d682fb8b2cad0944a254e7____(
    this,
    (struct CMarshaledInterface *)&a2);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&a2);
  return this;
}
