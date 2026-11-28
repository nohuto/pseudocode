/*
 * XREFs of ?_HideUnhideFolder@CCachedFolderPath@@AAEJ_NPAH@Z @ 0x69BE6A63
 * Callers:
 *     ?HideFolder@CCachedFolderPath@@UAGJPAH@Z @ 0x69BE5180 (-HideFolder@CCachedFolderPath@@UAGJPAH@Z.c)
 *     ?UnhideFolder@CCachedFolderPath@@UAGJPAH@Z @ 0x69BE5C60 (-UnhideFolder@CCachedFolderPath@@UAGJPAH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CCachedFolderPath::_HideUnhideFolder(LPCWSTR *this, bool a2, int *a3)
{
  unsigned int v3; // esi
  DWORD FileAttributesW; // eax
  DWORD v6; // ecx
  signed int LastError; // eax
  bool v8; // sf

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  FileAttributesW = GetFileAttributesW(this[3]);
  if ( FileAttributesW != -1 )
  {
    if ( a2 )
      v6 = FileAttributesW | 2;
    else
      v6 = FileAttributesW & 0xFFFFFFFD;
    if ( v6 == FileAttributesW )
      return v3;
    if ( SetFileAttributesW(this[3], v6) )
    {
      if ( a3 )
        *a3 = 1;
      return v3;
    }
  }
  LastError = GetLastError();
  v3 = LastError;
  v8 = LastError < 0;
  if ( LastError > 0 )
  {
    v3 = (unsigned __int16)LastError | 0x80070000;
    v8 = 1;
  }
  if ( !v8 )
    return -2147467259;
  return v3;
}
