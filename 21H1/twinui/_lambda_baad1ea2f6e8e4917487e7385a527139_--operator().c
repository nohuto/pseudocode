/*
 * XREFs of _lambda_baad1ea2f6e8e4917487e7385a527139_::operator() @ 0x103C5A53
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a527139___ @ 0x103C55EC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a5271.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c122cc283dc203ac349c3b6655223371___::Run @ 0x103C6080 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c122cc283dc203ac349c3b6655223371___--Run.c)
 * Callees:
 *     _WPP_SF_ll@24 @ 0x1024620F (_WPP_SF_ll@24.c)
 */

int __thiscall lambda_baad1ea2f6e8e4917487e7385a527139_::operator()(_DWORD *this)
{
  int result; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_ll(
      0x32u,
      &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      *this,
      *(_BYTE *)(this[1] + 60));
  }
  result = this[1];
  if ( *(_BYTE *)(result + 60) )
  {
    *(_BYTE *)(result + 56) = 1;
    return CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock((CPrivacyUIController *)this[1]);
  }
  return result;
}
