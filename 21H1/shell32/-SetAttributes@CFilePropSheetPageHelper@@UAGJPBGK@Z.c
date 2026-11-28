/*
 * XREFs of ?SetAttributes@CFilePropSheetPageHelper@@UAGJPBGK@Z @ 0x69B750D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFilePropSheetPageHelper::SetAttributes(
        CFilePropSheetPageHelper *this,
        LPCWSTR lpFileName,
        DWORD dwFileAttributes)
{
  unsigned int v3; // esi
  signed int LastError; // eax
  bool v5; // sf

  v3 = 0;
  if ( !SetFileAttributesW(lpFileName, dwFileAttributes) )
  {
    LastError = GetLastError();
    v3 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v3;
}
