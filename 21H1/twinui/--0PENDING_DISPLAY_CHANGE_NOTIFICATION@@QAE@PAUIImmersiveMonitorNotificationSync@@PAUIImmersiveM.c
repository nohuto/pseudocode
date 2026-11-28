/*
 * XREFs of ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QAE@PAUIImmersiveMonitorNotificationSync@@PAUIImmersiveMonitor@@W4MONITOR_NOTIFICATION_TYPE@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@K@Z @ 0x10112185
 * Callers:
 *     s_SendEventsToListeners @ 0x10111F32 (s_SendEventsToListeners.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
        int *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  *this = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  this[1] = 0;
  this[2] = 0;
  this[5] = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this + 5);
  this[6] = a4;
  this[7] = a5;
  this[8] = a6;
  return this;
}
