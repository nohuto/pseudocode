/*
 * XREFs of ?_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AAEJXZ @ 0x103C6D43
 * Callers:
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QAEJPAUHWND__@@PAUILockScreenAppRunningNotifier@@@Z @ 0x103C60C4 (-RuntimeClassInitialize@CPrivacyUIController@@QAEJPAUHWND__@@PAUILockScreenAppRunningNotifier@@@.c)
 * Callees:
 *     _WPP_SF_d@20 @ 0x101CDC78 (_WPP_SF_d@20.c)
 */

unsigned int __thiscall CPrivacyUIController::_SubscribeToLauncherVsibilityChanges(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  signed int v3; // eax
  unsigned int v4; // esi
  bool v5; // sf
  ULONG WnfSerializationGroup; // eax
  NTSTATUS v7; // eax
  signed int v8; // eax
  bool v9; // sf
  ULONG ChangeStamp; // [esp+Ch] [ebp-4h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         CPrivacyUIController::s_LauncherVisibilityChangeCallback,
         CallbackContext,
         0);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3;
  v5 = v3 < 0;
  if ( v3 > 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
    v5 = 1;
  }
  if ( v5 )
    goto LABEL_9;
  WnfSerializationGroup = RtlAllocateWnfSerializationGroup();
  v7 = RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 11,
         WNF_IMSN_LAUNCHERVISIBILITY,
         ChangeStamp,
         CPrivacyUIController::s_LauncherVisibilityChangeCallback,
         CallbackContext,
         0,
         WnfSerializationGroup,
         0);
  v8 = RtlNtStatusToDosError(v7);
  v4 = v8;
  v9 = v8 < 0;
  if ( v8 > 0 )
  {
    v4 = (unsigned __int16)v8 | 0x80070000;
    v9 = 1;
  }
  if ( v9 )
  {
LABEL_9:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        40,
        (int)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        v4);
    }
  }
  return v4;
}
