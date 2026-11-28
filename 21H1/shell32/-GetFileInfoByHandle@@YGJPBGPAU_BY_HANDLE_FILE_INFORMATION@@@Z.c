/*
 * XREFs of ?GetFileInfoByHandle@@YGJPBGPAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x69C271DA
 * Callers:
 *     _IsSameFile@8 @ 0x69C27254 (_IsSameFile@8.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall GetFileInfoByHandle(const WCHAR *a1, _BY_HANDLE_FILE_INFORMATION *a2)
{
  unsigned int v2; // esi
  HANDLE FileW; // eax
  void *v5; // edi
  signed int v6; // eax
  bool v7; // sf
  signed int LastError; // eax
  bool v9; // sf

  v2 = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0, 3u, 0, 0);
  v5 = FileW;
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v2 = LastError;
    v9 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
      return -2147467259;
  }
  else
  {
    if ( !GetFileInformationByHandle(FileW, a2) )
    {
      v6 = GetLastError();
      v2 = v6;
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        v2 = (unsigned __int16)v6 | 0x80070000;
        v7 = 1;
      }
      if ( !v7 )
        v2 = -2147467259;
    }
    CloseHandle(v5);
  }
  return v2;
}
