/*
 * XREFs of sub_18050D8D0 @ 0x18050D8D0
 * Callers:
 *     sub_18050CB08 @ 0x18050CB08 (sub_18050CB08.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050B700 @ 0x18050B700 (sub_18050B700.c)
 */

__int64 __fastcall sub_18050D8D0(volatile signed __int32 *pData)
{
  unsigned int v2; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-30h] BYREF
  DWORD pdwType; // [rsp+34h] [rbp-2Ch] BYREF
  _FILETIME FileTime; // [rsp+38h] [rbp-28h] BYREF
  __int64 pvData; // [rsp+40h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-18h] BYREF

  pcbData = 8;
  v2 = 0;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper",
         L"LastScan",
         &pdwType,
         &pvData,
         &pcbData)
    || pdwType != 3
    || pcbData != 8
    || (unsigned __int64)(*(_QWORD *)&FileTime - pvData) >= 0x11E1A3000LL )
  {
    ++*((_DWORD *)pData + 1368);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)sub_18050B770, (void *)pData, 0x1Cu, 0LL) )
    {
      v2 = -2147467259;
      sub_18050B700(pData);
    }
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpaper",
      L"LastScan",
      3u,
      &FileTime,
      8u);
  }
  return v2;
}
