/*
 * XREFs of GetGamingDeviceModelInformation @ 0x1800E6900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

HRESULT __stdcall GetGamingDeviceModelInformation(GAMING_DEVICE_MODEL_INFORMATION *information)
{
  unsigned int v7; // ecx
  signed __int32 v9[8]; // [rsp+0h] [rbp-50h] BYREF
  GAMING_DEVICE_MODEL_INFORMATION v10; // [rsp+20h] [rbp-30h]
  DWORD pulDeviceFamily[6]; // [rsp+28h] [rbp-28h] BYREF

  if ( !g_deviceModelInformationPopulated )
  {
    v10 = 0LL;
    RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
    if ( pulDeviceFamily[0] == 5 )
    {
      v10.vendorId = GAMING_DEVICE_VENDOR_ID_MICROSOFT;
      _RAX = 1073741837LL;
      __asm { cpuid }
      pulDeviceFamily[4] = _RCX;
      v7 = WORD1(_RCX);
      pulDeviceFamily[2] = _RAX;
      pulDeviceFamily[3] = _RBX;
      pulDeviceFamily[5] = _RDX;
      if ( v7 < 0x32 )
        goto LABEL_11;
      if ( v7 == 64 )
      {
        v10.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_S;
        goto LABEL_12;
      }
      if ( v7 == 80 )
      {
        v10.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_X;
        goto LABEL_12;
      }
      if ( v7 != 88 )
      {
LABEL_11:
        v10.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE;
        goto LABEL_12;
      }
      v10.deviceId = GAMING_DEVICE_DEVICE_ID_XBOX_ONE_X_DEVKIT;
    }
LABEL_12:
    g_deviceModelInformation = (__int64)v10;
    *information = v10;
    _InterlockedOr(v9, 0);
    g_deviceModelInformationPopulated = 1;
    return 0;
  }
  *information = (GAMING_DEVICE_MODEL_INFORMATION)g_deviceModelInformation;
  return 0;
}
