/*
 * XREFs of ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x1803F0590
 * Callers:
 *     <none>
 * Callees:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___ @ 0x1803EF9AC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3f.c)
 */

__int64 __fastcall CPrivacyUIController::OnLockScreenAppRunning(CPrivacyUIController *this, char a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  BYTE8(v3) = a2;
  *(_QWORD *)&v3 = (char *)this - 8;
  return CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___(
           (__int64)this - 8,
           &v3);
}
