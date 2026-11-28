/*
 * XREFs of ?EncryptFileW@CFilePropSheetPageHelper@@UAGJPBGHHPAUHWND__@@@Z @ 0x69B6B410
 * Callers:
 *     <none>
 * Callees:
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 */

unsigned int __stdcall CFilePropSheetPageHelper::EncryptFileW(
        CFilePropSheetPageHelper *this,
        LPCWSTR pszPath,
        int a3,
        int a4,
        HWND a5)
{
  unsigned int v5; // esi
  signed int LastError; // eax
  bool v7; // sf

  v5 = 0;
  if ( !SHEncryptFile(pszPath, a4, a5) )
  {
    LastError = GetLastError();
    v5 = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      return -2147467259;
  }
  return v5;
}
