/*
 * XREFs of sub_1805848CC @ 0x1805848CC
 * Callers:
 *     sub_1805845E4 @ 0x1805845E4 (sub_1805845E4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180584418 @ 0x180584418 (sub_180584418.c)
 *     sub_1805849C0 @ 0x1805849C0 (sub_1805849C0.c)
 */

__int64 __fastcall sub_1805848CC(unsigned int a1, _BYTE *a2)
{
  __int64 DeviceInfoList; // rax
  __int64 v5; // rdi
  unsigned int v6; // ebx
  unsigned int LastError; // eax
  _BYTE v9[48]; // [rsp+30h] [rbp-48h] BYREF

  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v5 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, &unk_1806600B8, 0LL, 18LL, 0LL, 0LL) )
    {
      v6 = sub_1805849C0(v5, a1, v9);
      if ( v6 )
      {
LABEL_8:
        DevObjDestroyDeviceInfoList(v5);
        return v6;
      }
      LastError = sub_180584418(v5, (__int64)v9, a2);
    }
    else
    {
      LastError = GetLastError();
    }
    v6 = LastError;
    goto LABEL_8;
  }
  return GetLastError();
}
