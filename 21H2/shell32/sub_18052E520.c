/*
 * XREFs of sub_18052E520 @ 0x18052E520
 * Callers:
 *     sub_1802D1E68 @ 0x1802D1E68 (sub_1802D1E68.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18052DAC8 @ 0x18052DAC8 (sub_18052DAC8.c)
 *     sub_18057AD5C @ 0x18057AD5C (sub_18057AD5C.c)
 */

__int64 __fastcall sub_18052E520(const WCHAR *a1, const void *a2, DWORD a3)
{
  signed int v6; // ebx
  signed int LastError; // eax
  HANDLE hFile; // [rsp+30h] [rbp-28h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-20h] BYREF
  PSID Sid; // [rsp+40h] [rbp-18h]
  DWORD NumberOfBytesWritten; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_18057AD5C(a1);
  if ( v6 >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, &StringSid) || (v6 = sub_1800B4744(), v6 >= 0) )
    {
      v6 = sub_18052DAC8((__int64)a1, (__int64)StringSid, &hFile);
      if ( v6 >= 0 )
      {
        NumberOfBytesWritten = 0;
        if ( WriteFile(hFile, a2, a3, &NumberOfBytesWritten, 0LL) )
        {
          v6 = a3 != NumberOfBytesWritten ? 0x80004005 : 0;
        }
        else
        {
          LastError = GetLastError();
          v6 = LastError;
          if ( LastError > 0 )
            v6 = (unsigned __int16)LastError | 0x80070000;
        }
        CloseHandle(hFile);
      }
      LocalFree(StringSid);
    }
    CoTaskMemFree(Sid);
  }
  return (unsigned int)v6;
}
