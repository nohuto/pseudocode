/*
 * XREFs of _IsDecendantOfKnownFolders @ 0x698C4C0D
 * Callers:
 *     ?_IsLocalHardDisk@CPinnedList@@IAEHPBG@Z @ 0x698C48C1 (-_IsLocalHardDisk@CPinnedList@@IAEHPBG@Z.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IsDecendantOfKnownFolders(LPCWCH lpString1, int a2)
{
  const WCHAR *v2; // esi
  const KNOWNFOLDERID *v3; // eax
  BOOL v4; // ebx
  unsigned int v5; // edi
  char v6; // si
  bool v7; // zf
  KNOWNFOLDERID *v10; // [esp+10h] [ebp-Ch]
  PWSTR ppszPath; // [esp+14h] [ebp-8h] BYREF

  v2 = lpString1;
  v3 = &rfid;
  v4 = 0;
  v10 = &rfid;
  v5 = 0;
  do
  {
    if ( v5 >= 0x30 )
      break;
    ppszPath = 0;
    if ( SHGetKnownFolderPath(v3, 0x5000u, 0, &ppszPath) >= 0 )
    {
      v6 = PathComparePaths(ppszPath, v2);
      CoTaskMemFree(ppszPath);
      v7 = (v6 & 8) == 0;
      v2 = lpString1;
      v4 = !v7;
    }
    v5 += 16;
    v3 = ++v10;
  }
  while ( !v4 );
  return v4;
}
