/*
 * XREFs of _lambda_b7fa6893ba54fe9083265a4c3954bfc8_::_lambda_invoker_stdcall_ @ 0x103C51B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AAEXXZ @ 0x103C6B08 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AAEXXZ.c)
 */

void __stdcall lambda_b7fa6893ba54fe9083265a4c3954bfc8_::_lambda_invoker_stdcall_(
        PTP_CALLBACK_INSTANCE a1,
        CPrivacyUIController *a2,
        PTP_TIMER a3)
{
  CPrivacyUIController::_OnLockUIChangesTimeout(a2);
}
