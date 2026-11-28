/*
 * XREFs of IsTargetMiracastDevice @ 0x103D454E
 * Callers:
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x103D414F (GetAvailableDisplayInformationFromAdapterInfoList.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

bool __thiscall IsTargetMiracastDevice(UINT32 *this, DWORD a2, LONG a3)
{
  LONG DeviceInfo; // eax
  bool v4; // sf
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [esp+4h] [ebp-1Ch] BYREF
  int v7; // [esp+18h] [ebp-8h]

  requestPacket.adapterId.LowPart = a2;
  requestPacket.adapterId.HighPart = a3;
  requestPacket.id = *this;
  requestPacket.size = 24;
  requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_BASE_TYPE;
  DeviceInfo = DisplayConfigGetDeviceInfo(&requestPacket);
  v4 = DeviceInfo < 0;
  if ( DeviceInfo > 0 )
    v4 = 1;
  return !v4 && v7 == 15;
}
