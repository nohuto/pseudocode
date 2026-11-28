/*
 * XREFs of sub_18036F0BC @ 0x18036F0BC
 * Callers:
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18036F0BC(__int64 a1, _OWORD *a2)
{
  __int64 DeviceInfoList; // rdi
  signed int v5; // ebx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+34h] [rbp-34h]
  __int64 v9; // [rsp+44h] [rbp-24h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  if ( DeviceInfoList == -1 )
    return (unsigned int)sub_1800B4744();
  v7 = 32;
  v9 = 0LL;
  v10 = 0;
  v8 = 0LL;
  if ( (unsigned int)DevObjOpenDeviceInterface(DeviceInfoList, a1 + 48, 0LL, &v7) )
  {
    v5 = 0;
LABEL_5:
    *a2 = v8;
    goto LABEL_6;
  }
  v5 = sub_1800B4744();
  if ( v5 >= 0 )
    goto LABEL_5;
LABEL_6:
  DevObjDestroyDeviceInfoList(DeviceInfoList);
  return (unsigned int)v5;
}
