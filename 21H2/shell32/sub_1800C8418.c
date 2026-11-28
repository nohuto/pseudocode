/*
 * XREFs of sub_1800C8418 @ 0x1800C8418
 * Callers:
 *     sub_1800B80DC @ 0x1800B80DC (sub_1800B80DC.c)
 *     sub_1800C8330 @ 0x1800C8330 (sub_1800C8330.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C8418(WCHAR *lpPathName)
{
  unsigned int v2; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF

  ppszPath = 0LL;
  v2 = -2147467259;
  if ( SHGetKnownFolderPath_0(&stru_1806216A8, 0x8000u, 0LL, &ppszPath) >= 0 )
  {
    v2 = PathCchCombine(lpPathName, 0x104uLL, ppszPath, L"Microsoft\\Windows\\Themes");
    if ( !CreateDirectoryW(lpPathName, 0LL) && GetLastError() != 183 )
      v2 = sub_1800B4744();
    CoTaskMemFree(ppszPath);
  }
  return v2;
}
