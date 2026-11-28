/*
 * XREFs of _SHIsSystemFileEncryptable@4 @ 0x69B821D2
 * Callers:
 *     _SHEncryptFile@16 @ 0x69B8204F (_SHEncryptFile@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall SHIsSystemFileEncryptable(LPCWSTR pszPath)
{
  BOOL v2; // edi
  const WCHAR *FileNameW; // ebx
  int v4; // esi
  DWORD FileAttributesW; // [esp+Ch] [ebp-10h]
  PCWSTR psz2; // [esp+10h] [ebp-Ch]
  int v8; // [esp+14h] [ebp-8h]

  psz2 = L"thumbs.db";
  v8 = 6;
  v2 = 0;
  FileAttributesW = GetFileAttributesW(pszPath);
  FileNameW = PathFindFileNameW(pszPath);
  v4 = 0;
  do
  {
    if ( v2 )
      break;
    v2 = (FileAttributesW & *(&v8 + 2 * v4)) == *(&v8 + 2 * v4) && !StrCmpIW(FileNameW, (&psz2)[2 * v4]);
    ++v4;
  }
  while ( !v4 );
  return v2;
}
