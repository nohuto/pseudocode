/*
 * XREFs of sub_180468D98 @ 0x180468D98
 * Callers:
 *     sub_18046AB10 @ 0x18046AB10 (sub_18046AB10.c)
 * Callees:
 *     sub_18000742C @ 0x18000742C (sub_18000742C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180468D98(__int64 a1, DWORD a2, __int64 a3)
{
  unsigned int v3; // ebx
  WCHAR *v6; // rcx
  const WCHAR *v7; // rax
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  lpFileName = 0LL;
  v6 = 0LL;
  if ( !a3 || (sub_18000742C(a3, &lpFileName), v6 = (WCHAR *)lpFileName, (v7 = lpFileName) == 0LL) )
    v7 = *(const WCHAR **)(a1 + 216);
  if ( v7 )
  {
    FileW = CreateFileW(v7, a2, 7u, 0LL, 3u, 0xA200000u, 0LL);
    if ( FileW == (HANDLE)-1LL )
      v3 = 1;
    else
      CloseHandle(FileW);
    v6 = (WCHAR *)lpFileName;
  }
  CoTaskMemFree(v6);
  return v3;
}
