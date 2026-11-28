/*
 * XREFs of ?_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x18009F2AC
 * Callers:
 *     ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x180090FE0 (-DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18005A3C8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GenerateFileNameWithTimestamp(
        SystemSettings::DataModel::CDirectAccessListener *this,
        unsigned __int16 **a2)
{
  void *v2; // rbx
  int v4; // edi
  signed int LastError; // eax
  DWORD nSize; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v8[3]; // [rsp+60h] [rbp-1h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp+17h] BYREF
  WCHAR Buffer[8]; // [rsp+88h] [rbp+27h] BYREF
  __int128 v11; // [rsp+98h] [rbp+37h]

  *a2 = 0LL;
  v2 = 0LL;
  memset(v8, 0, sizeof(v8));
  GetLocalTime(&SystemTime);
  nSize = 16;
  *(_OWORD *)Buffer = 0LL;
  v11 = 0LL;
  if ( GetComputerNameW(Buffer, &nSize) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v8,
           (__int64)L"%ws-%d%02d%02d %02d%02d%02d-%ws",
           Buffer,
           SystemTime.wYear,
           SystemTime.wMonth,
           SystemTime.wDay,
           SystemTime.wHour,
           SystemTime.wMinute,
           SystemTime.wSecond,
           L"DirectAccess Logs.html");
    if ( v4 < 0 )
      v2 = (void *)v8[0];
    else
      *a2 = (unsigned __int16 *)v8[0];
  }
  else
  {
    LastError = GetLastError();
    v4 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v4 = LastError;
  }
  if ( v2 )
    CoTaskMemFree(v2);
  return (unsigned int)v4;
}
