/*
 * XREFs of ?_GetCommandLine@@YGJPBGPAGI@Z @ 0x103CF8D7
 * Callers:
 *     ?_InitRestrictedProcess@@YGJPAPAX0@Z @ 0x103CFA55 (-_InitRestrictedProcess@@YGJPAPAX0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _PathCchAppend@12 @ 0x10127FAA (_PathCchAppend@12.c)
 */

int __userpurge _GetCommandLine@<eax>(
        unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int result; // eax
  bool v6; // sf
  size_t v7; // [esp-8h] [ebp-21Ch]
  const WCHAR *v8; // [esp+0h] [ebp-214h]
  WCHAR Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  *a1 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) - 1 <= 0x102 )
  {
    HIDWORD(v7) = L"rundll32.exe";
    LODWORD(v7) = 260;
    result = PathCchAppend(Buffer, v7, v8);
    if ( result >= 0 )
      return StringCchPrintfW(
               a1,
               0x104u,
               L"\"%s\" %s %s",
               Buffer,
               L"-localserver",
               L"22d8c27b-47a1-48d1-ad08-7da7abd79617");
  }
  else
  {
    result = GetLastError();
    v6 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v6 = result < 0;
    }
    if ( !v6 )
      return -2147467259;
  }
  return result;
}
