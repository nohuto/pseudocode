/*
 * XREFs of ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AAEJXZ @ 0x103C6DFA
 * Callers:
 *     _lambda_7f53e1e09b7be1bd763eaae7e66cda8b_::operator() @ 0x103C590E (_lambda_7f53e1e09b7be1bd763eaae7e66cda8b_--operator().c)
 *     _lambda_baad1ea2f6e8e4917487e7385a527139_::operator() @ 0x103C5A53 (_lambda_baad1ea2f6e8e4917487e7385a527139_--operator().c)
 *     ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z @ 0x103C66EB (-_OnCameraStateChangeWithLock@CPrivacyUIController@@AAEXPBXK@Z.c)
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AAEX_N@Z @ 0x103C69D5 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AAEX_N@Z.c)
 * Callees:
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AAEJXZ @ 0x103C6BC7 (-_ShowCameraStateWithLock@CPrivacyUIController@@AAEJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AAEXXZ @ 0x103C6C7C (-_StartTimer@CPrivacyUIController@@AAEXXZ.c)
 */

int __thiscall CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(CPrivacyUIController *this)
{
  PVOID *v2; // eax
  char *v3; // esi
  char v4; // cl
  bool v5; // zf
  const unsigned __int16 *v6; // ecx
  char v7; // al
  signed int v8; // eax
  signed int v9; // esi

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(
      27,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  v3 = (char *)this + 56;
  if ( *((_BYTE *)this + 58) || (v4 = *v3) == 0 )
  {
    v4 = *v3;
    if ( *v3 || !*((_BYTE *)this + 57) )
      return 0;
  }
  if ( v2 != &WPP_GLOBAL_Control && ((_BYTE)v2[7] & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
  {
    v5 = v4 == 0;
    v6 = L"on";
    if ( v5 )
      v6 = L"off";
    WPP_SF_S(28, (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, (int)v2[4], (int)v2[5], v6);
  }
  v7 = *((_BYTE *)this + 57);
  *v3 = v7;
  if ( v7 )
    CPrivacyUIController::_StartTimer(this);
  v8 = CPrivacyUIController::_ShowCameraStateWithLock(this);
  v9 = v8;
  if ( v8 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      29,
      (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      v8);
  }
  return v9;
}
