/*
 * XREFs of _PathGetMountPointFromPath@12 @ 0x69A7D7C9
 * Callers:
 *     _GetVolumeFlags@12 @ 0x69AAD384 (_GetVolumeFlags@12.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __fastcall PathGetMountPointFromPath(unsigned __int16 *a1, WCHAR *lpRootPathName, int a3)
{
  unsigned __int16 *v3; // esi
  unsigned __int16 *v5; // ecx
  const WCHAR *NextComponentW; // ebx
  LPWSTR i; // eax
  WCHAR *v9; // esi
  int result; // eax
  size_t v11; // [esp-4h] [ebp-14h]
  unsigned int v12; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-Ch]
  WCHAR v14; // [esp+Ch] [ebp-4h]

  v3 = a1;
  if ( !PathIsUNCW(a1) && StringCchCopyW(261, (char *)lpRootPathName, v3, v12, v13) >= 0 )
  {
    v5 = v3 + 1;
    while ( *v3++ )
      ;
    if ( (unsigned int)(v3 - v5) <= 3 )
      return 1;
    LODWORD(v11) = 261;
    if ( PathCchAddBackslash(lpRootPathName, v11) >= 0 )
    {
      NextComponentW = PathFindNextComponentW(lpRootPathName);
      for ( i = PathFindNextComponentW(NextComponentW); ; i = PathFindNextComponentW(v9) )
      {
        v9 = i;
        if ( !i )
          break;
        v14 = *i;
        *i = 0;
        if ( GetVolumeInformationW(lpRootPathName, 0, 0, 0, 0, 0, 0, 0) )
          NextComponentW = v9;
        *v9 = v14;
      }
      *NextComponentW = 0;
      return 1;
    }
  }
  result = 0;
  *lpRootPathName = 0;
  return result;
}
