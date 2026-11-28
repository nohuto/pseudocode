/*
 * XREFs of sub_1802EFF28 @ 0x1802EFF28
 * Callers:
 *     sub_1800470F0 @ 0x1800470F0 (sub_1800470F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_1802EFF28(__int64 a1)
{
  char v2; // bl
  __int64 DeviceInfoList; // rax
  __int64 v4; // rdi
  int v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h] BYREF
  __int128 v8; // [rsp+3Ch] [rbp-2Ch]
  __int64 v9; // [rsp+4Ch] [rbp-1Ch]
  int v10; // [rsp+54h] [rbp-14h]

  v2 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, a1, 0LL, 16LL, 0LL, 0LL) )
    {
      v7 = 32;
      v9 = 0LL;
      v10 = 0;
      v8 = 0LL;
      if ( (unsigned int)DevObjEnumDeviceInterfaces(v4, 0LL, a1, 0LL, &v7) )
      {
        v6 = 0;
        if ( (unsigned int)((__int64 (__fastcall *)(__int64, int *, _QWORD, _QWORD, int *, _QWORD))DevObjGetDeviceInterfaceDetail)(
                             v4,
                             &v7,
                             0LL,
                             0LL,
                             &v6,
                             0LL)
          || GetLastError() == 122 )
        {
          v2 = 1;
        }
      }
    }
    DevObjDestroyDeviceInfoList(v4);
  }
  return v2;
}
