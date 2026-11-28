/*
 * XREFs of _EncodeRelativePath@20 @ 0x103CE9B3
 * Callers:
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z @ 0x102C05A9 (-_CheckLinkHash@CLauncherTipContextMenu@@AAEJABVCPropertyStoreHelper@@PAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _StringFromGUID2@12 @ 0x10127DA7 (_StringFromGUID2@12.c)
 */

void __thiscall EncodeRelativePath(OLECHAR *this, KNOWNFOLDERID *rfid, int a3, WCHAR *pszFile2)
{
  int v5; // ebx
  unsigned int v6; // edi
  unsigned int v7; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-14h]
  int v10; // [esp+10h] [ebp-8h]
  PWSTR ppszPath; // [esp+14h] [ebp-4h] BYREF

  v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= 3 )
      break;
    ppszPath = 0;
    if ( SHGetKnownFolderPath(rfid, 0x5000u, 0, &ppszPath) >= 0 )
    {
      v10 = PathCommonPrefixW(ppszPath, pszFile2, 0);
      if ( v10 && v10 == lstrlenW(ppszPath) )
      {
        StringFromGUID2(rfid, this, 260);
        StringCchCatW(260, (unsigned __int16 *)&pszFile2[v10], v7, v8);
        v5 = 1;
      }
      CoTaskMemFree(ppszPath);
    }
    ++v6;
    ++rfid;
  }
  while ( !v5 );
  if ( !v5 )
    StringCchCopyW(260, (char *)this, (unsigned __int16 *)pszFile2, (unsigned int)this, (const unsigned __int16 *)v10);
}
