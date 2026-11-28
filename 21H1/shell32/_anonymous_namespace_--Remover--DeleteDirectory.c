/*
 * XREFs of _anonymous_namespace_::Remover::DeleteDirectory @ 0x69CE9A4B
 * Callers:
 *     _anonymous_namespace_::Remover::Delete @ 0x69CE9A03 (_anonymous_namespace_--Remover--Delete.c)
 * Callees:
 *     _WINRT_GetLastError@0 @ 0x6997CF9F (_WINRT_GetLastError@0.c)
 *     _SetFileAttributesW@8 @ 0x6997CFB6 (_SetFileAttributesW@8.c)
 *     _RemoveDirectoryW@4 @ 0x6997CFBC (_RemoveDirectoryW@4.c)
 */

DWORD __stdcall anonymous_namespace_::Remover::DeleteDirectory(LPCWSTR lpPathName, _DWORD *a2)
{
  DWORD LastError; // esi

  LastError = 0;
  if ( !RemoveDirectoryW(lpPathName) )
  {
    LastError = WINRT_GetLastError();
    if ( LastError == 5 && (*a2 & 1) != 0 )
    {
      if ( SetFileAttributesW(lpPathName, *a2 & 0xFFFFFFFE) && RemoveDirectoryW(lpPathName) )
        return 0;
      else
        return WINRT_GetLastError();
    }
  }
  return LastError;
}
