/*
 * XREFs of sub_180047BAC @ 0x180047BAC
 * Callers:
 *     sub_180047B00 @ 0x180047B00 (sub_180047B00.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180047BAC(LPCWSTR lpwstrFilename, DWORD dwFlags, HLOCAL *a3)
{
  DWORD FileVersionInfoSize; // eax
  __int64 v7; // rcx
  SIZE_T v8; // rsi
  HLOCAL lpData; // rax
  __int64 v10; // rcx
  int v11; // ebx
  DWORD dwHandle; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  FileVersionInfoSize = GetFileVersionInfoSizeExW(dwFlags, lpwstrFilename, &dwHandle);
  v8 = FileVersionInfoSize;
  if ( FileVersionInfoSize || (v11 = sub_1800B4744(v7), v11 >= 0) )
  {
    lpData = LocalAlloc(0x40u, v8);
    *a3 = lpData;
    if ( lpData )
    {
      if ( GetFileVersionInfoExW(dwFlags, lpwstrFilename, dwHandle, v8, lpData) )
      {
        return 0;
      }
      else
      {
        v11 = sub_1800B4744(v10);
        if ( v11 < 0 )
        {
          LocalFree(*a3);
          *a3 = 0LL;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v11;
}
