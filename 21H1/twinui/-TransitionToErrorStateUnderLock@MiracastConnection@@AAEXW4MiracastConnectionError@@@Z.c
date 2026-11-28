/*
 * XREFs of ?TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z @ 0x10372670
 * Callers:
 *     ?StartConnection@MiracastConnection@@QAEX_N@Z @ 0x103721A6 (-StartConnection@MiracastConnection@@QAEX_N@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103726BE (-TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103729A0 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE.c)
 * Callees:
 *     ?ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z @ 0x103711C8 (-ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z.c)
 *     _WPP_SF_qSDD@32 @ 0x10372EF4 (_WPP_SF_qSDD@32.c)
 */

PVOID __thiscall MiracastConnection::TransitionToErrorStateUnderLock(int *this, int a2)
{
  int v3; // edx

  v3 = this[20];
  this[21] = a2;
  this[22] = v3;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(0x1Cu, *((_QWORD *)WPP_GLOBAL_Control + 12), (char)this, this[11], a2, v3);
  }
  return MiracastConnection::ChangeStateUnderLock(this, 6);
}
