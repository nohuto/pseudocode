/*
 * XREFs of _SHGetTargetFolderPathW@12 @ 0x69CB3458
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AAEHXZ @ 0x69C7BEAC (-_IsLFNDrive@CNewMenu@@AAEHXZ.c)
 * Callees:
 *     _SHGetTargetFolderIDList@12 @ 0x698F094E (_SHGetTargetFolderIDList@12.c)
 *     _SHGetPathFromIDListEx@16 @ 0x699651F0 (_SHGetPathFromIDListEx@16.c)
 */

int __fastcall SHGetTargetFolderPathW(const ITEMIDLIST *a1, WCHAR *a2, int a3)
{
  int v4; // esi
  LPCITEMIDLIST pidl; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  *a2 = 0;
  if ( (int)SHGetTargetFolderIDList(a1, &pidl, 0) >= 0 )
  {
    SHGetPathFromIDListEx(pidl, a2, 0x104u, 0);
    CoTaskMemFree((LPVOID)pidl);
  }
  if ( !*a2 )
    return -2147467259;
  return v4;
}
