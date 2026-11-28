/*
 * XREFs of ?OnDesktopVisibilityChanged@CPrivacyUIController@@UAGJPAUIImmersiveMonitor@@H@Z @ 0x103C5E70
 * Callers:
 *     <none>
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a527139___ @ 0x103C55EC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a5271.c)
 */

int __stdcall CPrivacyUIController::OnDesktopVisibilityChanged(
        CPrivacyUIController *this,
        struct IImmersiveMonitor *a2,
        int a3)
{
  int v3; // ecx
  volatile __int32 *v4; // edx
  volatile signed __int32 *v6[2]; // [esp+4h] [ebp-8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      49,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a3);
  }
  v3 = 0;
  v4 = (volatile __int32 *)((char *)this + 56);
  if ( a3 )
  {
    _InterlockedExchange(v4, 1);
  }
  else if ( _InterlockedExchange(v4, 0) == 1 )
  {
    v6[0] = 0;
    v6[1] = (volatile signed __int32 *)((char *)this - 8);
    return CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_baad1ea2f6e8e4917487e7385a527139___(
             (int)this - 8,
             v6);
  }
  return v3;
}
