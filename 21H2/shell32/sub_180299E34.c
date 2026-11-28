/*
 * XREFs of sub_180299E34 @ 0x180299E34
 * Callers:
 *     sub_18029991C @ 0x18029991C (sub_18029991C.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180299E34(__int64 a1, const ITEMIDLIST *a2)
{
  HANDLE FileW; // rax
  void *v4; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-228h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( SHGetPathFromIDListEx(a2, pszPath, 0x104u, 2) )
  {
    FileW = CreateFileW(pszPath, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    v4 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      SetFileTime(FileW, 0LL, 0LL, &SystemTimeAsFileTime);
      CloseHandle(v4);
    }
    SHChangeNotify(0x2000, 5u, pszPath, 0LL);
  }
}
