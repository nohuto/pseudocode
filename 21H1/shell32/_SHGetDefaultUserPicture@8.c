/*
 * XREFs of _SHGetDefaultUserPicture@8 @ 0x69AD9180
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?PathIsDotOrDotDotW@@YGHPBG@Z @ 0x6995F827 (-PathIsDotOrDotDotW@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetUserPicturePathEx@28 @ 0x69AD92F0 (_SHGetUserPicturePathEx@28.c)
 */

int __stdcall SHGetDefaultUserPicture(char *a1, int a2)
{
  int v2; // esi
  int result; // eax
  HANDLE FirstFileW; // edi
  unsigned int v5; // ebx
  size_t v6; // [esp-8h] [ebp-478h]
  size_t v7; // [esp-8h] [ebp-478h]
  const WCHAR *v8; // [esp+0h] [ebp-470h]
  const WCHAR *v9; // [esp+0h] [ebp-470h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-46Ch]
  uintptr_t StackCookie[6]; // [esp+Ch] [ebp-464h] BYREF
  WCHAR v12[274]; // [esp+3Ch] [ebp-434h] BYREF
  WCHAR pszPath[262]; // [esp+260h] [ebp-210h] BYREF

  v2 = 0;
  result = SHGetUserPicturePathEx(0, 2, 0, (int)pszPath, 260, 0, 0);
  if ( result >= 0 )
  {
    HIDWORD(v6) = L"*.*";
    LODWORD(v6) = 260;
    if ( PathCchAppend(pszPath, v6, v8) < 0 )
      return -2147467259;
    FirstFileW = FindFirstFileW(pszPath, (LPWIN32_FIND_DATAW)((char *)StackCookie + 4));
    if ( !Seed )
      Seed = GetTickCount();
    if ( FirstFileW == (HANDLE)-1 )
      return -2147467259;
    v5 = 0;
    do
    {
      if ( !PathIsDotOrDotDotW(v12) )
      {
        ++v5;
        if ( RtlRandomEx(&Seed) <= 0x7FFFFFFF / v5 )
        {
          v2 = 1;
          PathRemoveFileSpecW(pszPath);
          HIDWORD(v7) = v12;
          LODWORD(v7) = 260;
          PathCchAppend(pszPath, v7, v9);
        }
      }
    }
    while ( FindNextFileW(FirstFileW, (LPWIN32_FIND_DATAW)((char *)StackCookie + 4)) && v5 < 0x64 );
    FindClose(FirstFileW);
    if ( !v2 )
      return -2147467259;
    else
      return StringCchCopyW(a2, a1, pszPath, (unsigned int)v9, v10);
  }
  return result;
}
