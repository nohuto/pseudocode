/*
 * XREFs of ?Initialize@CBacklightController@@QAEJP6GXPAX@Z0@Z @ 0x102A7DD2
 * Callers:
 *     ??0InputGlobalToolHandler@@QAE@XZ @ 0x100F0371 (--0InputGlobalToolHandler@@QAE@XZ.c)
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QAEXXZ @ 0x103C1549 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CBacklightController::Initialize(
        CBacklightController *this,
        void (__stdcall *a2)(void *),
        void *a3)
{
  int v4; // esi
  signed int v5; // eax
  bool v6; // zf
  bool v7; // sf
  _DWORD Recipient[2]; // [esp+8h] [ebp-Ch] BYREF
  HPOWERNOTIFY RegistrationHandle; // [esp+10h] [ebp-4h] BYREF

  Recipient[0] = CBacklightController::s_NotifyCallback;
  v4 = 0;
  Recipient[1] = this;
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = a3;
  v5 = PowerSettingRegisterNotification(&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS, 2u, Recipient, &RegistrationHandle);
  v6 = v5 == 0;
  v7 = v5 < 0;
  if ( v5
    || (*((_DWORD *)this + 4) = RegistrationHandle,
        v5 = PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, Recipient, &RegistrationHandle),
        v6 = v5 == 0,
        v7 = v5 < 0,
        v5) )
  {
    if ( v7 || v6 )
      return v5;
    else
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    *((_DWORD *)this + 3) = RegistrationHandle;
  }
  return v4;
}
