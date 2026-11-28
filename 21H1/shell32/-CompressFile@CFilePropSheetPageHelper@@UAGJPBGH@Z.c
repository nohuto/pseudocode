/*
 * XREFs of ?CompressFile@CFilePropSheetPageHelper@@UAGJPBGH@Z @ 0x69B6B3B0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCompressFile@8 @ 0x69B81F5A (_SHCompressFile@8.c)
 */

unsigned int __stdcall CFilePropSheetPageHelper::CompressFile(
        CFilePropSheetPageHelper *this,
        LPCWSTR lpFileName,
        int a3)
{
  unsigned int v3; // esi
  signed int LastError; // eax
  bool v5; // sf

  v3 = 0;
  if ( !SHCompressFile(lpFileName) )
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
