/*
 * XREFs of ?_StartTimer@CPrivacyUIController@@AAEXXZ @ 0x103C6C7C
 * Callers:
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AAEXXZ @ 0x103C6B08 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AAEXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ @ 0x103C6DFA (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YGKW4NotificationDurationType@@@Z @ 0x103C28E9 (-_ComputeNotificationDuration@@YGKW4NotificationDurationType@@@Z.c)
 */

void __thiscall CPrivacyUIController::_StartTimer(CPrivacyUIController *this)
{
  unsigned int v2; // eax
  int v3; // ecx
  __int64 v4; // rax
  _FILETIME pftDueTime; // [esp+8h] [ebp-8h] BYREF

  *((_BYTE *)this + 58) = 1;
  v2 = _ComputeNotificationDuration((void *)1);
  v3 = -(v2 + 1000);
  v4 = 4294957296LL * (v2 + 1000);
  pftDueTime.dwLowDateTime = v4;
  pftDueTime.dwHighDateTime = HIDWORD(v4) + v3;
  SetThreadpoolTimer(*((PTP_TIMER *)this + 12), &pftDueTime, 0, 0);
}
