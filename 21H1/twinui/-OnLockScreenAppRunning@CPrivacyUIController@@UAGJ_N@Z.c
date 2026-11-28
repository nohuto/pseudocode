/*
 * XREFs of ?OnLockScreenAppRunning@CPrivacyUIController@@UAGJ_N@Z @ 0x103C5EE0
 * Callers:
 *     <none>
 * Callees:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_ce64fe8a76b77b0f1765ff4c2483c173___ @ 0x103C5679 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_ce64fe8a76b77b0f1765ff4c2483c1.c)
 */

int __stdcall CPrivacyUIController::OnLockScreenAppRunning(CPrivacyUIController *this, bool a2)
{
  volatile signed __int32 *v3; // [esp+0h] [ebp-8h] BYREF
  bool v4; // [esp+4h] [ebp-4h]

  v4 = a2;
  v3 = (volatile signed __int32 *)((char *)this - 4);
  return CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_ce64fe8a76b77b0f1765ff4c2483c173___(
           (int)this - 4,
           &v3);
}
