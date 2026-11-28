/*
 * XREFs of ?_ShowCameraStateWithLock@CPrivacyUIController@@AAEJXZ @ 0x103C6BC7
 * Callers:
 *     _lambda_ce64fe8a76b77b0f1765ff4c2483c173_::operator() @ 0x103C5AA7 (_lambda_ce64fe8a76b77b0f1765ff4c2483c173_--operator().c)
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AAEXXZ @ 0x103C6B08 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AAEXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ @ 0x103C6DFA (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 */

unsigned int __thiscall CPrivacyUIController::_ShowCameraStateWithLock(CPrivacyUIController *this)
{
  unsigned int v2; // esi
  int v3; // edi
  signed int LastError; // eax
  bool v5; // sf
  LPARAM v7; // [esp+0h] [ebp-Ch]

  v2 = 0;
  if ( *((_BYTE *)this + 68) )
    v3 = 4;
  else
    v3 = *((_BYTE *)this + 56) != 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      30,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      `CPrivacyUIController::_s_CameraPrivacyUIEventToString'::`2'::rgCameraStreamState[v3]);
  }
  if ( !PostMessageW(*((HWND *)this + 9), 0x423u, (unsigned int)v3, v7) )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      v2 = -2147467259;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        31,
        (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v2);
    }
  }
  return v2;
}
