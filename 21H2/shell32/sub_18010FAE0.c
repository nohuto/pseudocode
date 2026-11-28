/*
 * XREFs of sub_18010FAE0 @ 0x18010FAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180108630 @ 0x180108630 (sub_180108630.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18010FAE0(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  bool v7; // zf
  signed int LastError; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = 0;
  *a3 = 0;
  memset(pszPath, 0, 0x208uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\system32\\ServerManager.exe", pszPath, 260LL) )
  {
    if ( !PathFileExistsW(pszPath) || (v7 = (unsigned int)sub_180108630() == 0, v5 = 1, v7) )
      v5 = 0;
    *a3 = v5;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
