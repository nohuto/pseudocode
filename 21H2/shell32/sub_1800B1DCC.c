/*
 * XREFs of sub_1800B1DCC @ 0x1800B1DCC
 * Callers:
 *     sub_1800B1D6C @ 0x1800B1D6C (sub_1800B1D6C.c)
 *     sub_1800EF378 @ 0x1800EF378 (sub_1800EF378.c)
 *     sub_18024CFEC @ 0x18024CFEC (sub_18024CFEC.c)
 *     sub_18024D4C4 @ 0x18024D4C4 (sub_18024D4C4.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B1DCC(__int64 a1)
{
  signed int v1; // ebx
  LPWSTR FileNameW; // rax
  LSTATUS v4; // eax
  __int64 v6; // rcx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  char *v12; // r8
  WCHAR v13; // ax
  WCHAR *v14; // rax
  WCHAR pszPath[320]; // [rsp+30h] [rbp-298h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 == -1 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)(a1 + 32));
    v1 = sub_180093F10(
           (char *)pszPath,
           314LL,
           (const char *)L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\App Paths",
           FileNameW);
    if ( v1 >= 0 && !*PathFindExtensionW(pszPath) )
    {
      v6 = 314LL;
      v7 = pszPath;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      v1 = v6 == 0 ? 0x80070057 : 0;
      v8 = v6 ? 314 - v6 : 0LL;
      if ( v6 )
      {
        v9 = &pszPath[v8];
        v10 = 314 - v8;
        if ( 314 != v8 )
        {
          v11 = 2147483646LL;
          v12 = (char *)((char *)L".exe" - (char *)v9);
          do
          {
            if ( !v11 )
              break;
            v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
            if ( !v13 )
              break;
            *v9 = v13;
            --v11;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v14 = v9 - 1;
        if ( v10 )
          v14 = v9;
        v1 = v10 == 0 ? 0x8007007A : 0;
        *v14 = 0;
      }
    }
    if ( v1 >= 0 )
    {
      v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, pszPath, 0, 0x20019u, (PHKEY)(a1 + 16));
      v1 = v4;
      if ( v4 > 0 )
        v1 = (unsigned __int16)v4 | 0x80070000;
    }
    *(_DWORD *)(a1 + 24) = v1;
  }
  return (unsigned int)v1;
}
