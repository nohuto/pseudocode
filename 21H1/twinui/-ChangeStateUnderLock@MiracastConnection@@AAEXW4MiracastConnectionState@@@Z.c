/*
 * XREFs of ?ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z @ 0x103711C8
 * Callers:
 *     ?Shutdown@MiracastConnection@@QAEXXZ @ 0x10372135 (-Shutdown@MiracastConnection@@QAEXXZ.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z @ 0x10372670 (-TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103726BE (-TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103729A0 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE.c)
 * Callees:
 *     _WPP_SF_qSDD@32 @ 0x10372EF4 (_WPP_SF_qSDD@32.c)
 */

PVOID __thiscall MiracastConnection::ChangeStateUnderLock(int *this, int a2)
{
  PVOID result; // eax

  result = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    result = (PVOID)WPP_SF_qSDD(0x1Du, *((_QWORD *)WPP_GLOBAL_Control + 12), (char)this, this[11], this[20], a2);
  }
  this[20] = a2;
  return result;
}
