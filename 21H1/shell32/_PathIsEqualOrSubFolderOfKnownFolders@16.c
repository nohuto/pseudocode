/*
 * XREFs of _PathIsEqualOrSubFolderOfKnownFolders@16 @ 0x69A65FA9
 * Callers:
 *     ?SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z @ 0x69A44AC9 (-SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AAEJXZ @ 0x69C096F8 (-_Drop@CFSDropTargetHelper@@AAEJXZ.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall PathIsEqualOrSubFolderOfKnownFolders(LPCWCH lpString1, int a2, unsigned int a3)
{
  int v3; // eax
  int v4; // edi
  unsigned int v6; // esi
  WCHAR String2[260]; // [esp+10h] [ebp-20Ch] BYREF

  v3 = a2;
  v4 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= a3 )
      break;
    if ( (int)SHGetFolderPathEx(*(_DWORD *)(v3 + 4 * v6), 0x4000, 0, String2, 260) >= 0
      && PathIsEqualOrSubFolder(String2, lpString1) )
    {
      v4 = 1;
    }
    v3 = a2;
    ++v6;
  }
  while ( !v4 );
  return v4;
}
