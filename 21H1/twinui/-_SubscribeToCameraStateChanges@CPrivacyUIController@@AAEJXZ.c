/*
 * XREFs of ?_SubscribeToCameraStateChanges@CPrivacyUIController@@AAEJXZ @ 0x103C6CC4
 * Callers:
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QAEJPAUHWND__@@PAUILockScreenAppRunningNotifier@@@Z @ 0x103C60C4 (-RuntimeClassInitialize@CPrivacyUIController@@QAEJPAUHWND__@@PAUILockScreenAppRunningNotifier@@@.c)
 * Callees:
 *     <none>
 */

int __thiscall CPrivacyUIController::_SubscribeToCameraStateChanges(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  int result; // eax
  bool v4; // sf
  ULONG WnfSerializationGroup; // eax
  NTSTATUS v6; // eax
  ULONG ChangeStamp; // [esp+8h] [ebp-4h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_KSV_STREAMSTATE,
         CPrivacyUIController::s_CameraStreamStateChangeCallback,
         CallbackContext,
         0);
  result = RtlNtStatusToDosError(v2);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
  {
    WnfSerializationGroup = RtlAllocateWnfSerializationGroup();
    v6 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 10,
           WNF_KSV_STREAMSTATE,
           ChangeStamp,
           CPrivacyUIController::s_CameraStreamStateChangeCallback,
           CallbackContext,
           0,
           WnfSerializationGroup,
           0);
    result = RtlNtStatusToDosError(v6);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
