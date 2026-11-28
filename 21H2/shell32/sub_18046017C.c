/*
 * XREFs of sub_18046017C @ 0x18046017C
 * Callers:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 * Callees:
 *     sub_1800F90F4 @ 0x1800F90F4 (sub_1800F90F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18046017C(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // esi
  int v4; // eax
  int v5; // ebx
  HMODULE Library; // rax
  HMODULE v7; // rdi
  WCHAR pszIconFile[272]; // [rsp+20h] [rbp-248h] BYREF

  *a2 = 0LL;
  v3 = -2147467259;
  if ( (unsigned int)SHExpandEnvironmentStringsW(a1, pszIconFile, 267LL) )
  {
    v4 = PathParseIconLocationW(pszIconFile);
    v5 = -v4;
    if ( -v4 >= 0 && v4 != 0 )
    {
      Library = LoadLibraryExW(pszIconFile, 0LL, 0x22u);
      v7 = Library;
      if ( Library )
      {
        v3 = sub_1800F90F4((__int64)Library, v5, a2);
        FreeLibrary(v7);
      }
    }
  }
  return v3;
}
