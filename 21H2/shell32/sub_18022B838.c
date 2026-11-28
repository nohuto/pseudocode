/*
 * XREFs of sub_18022B838 @ 0x18022B838
 * Callers:
 *     sub_180228B40 @ 0x180228B40 (sub_180228B40.c)
 * Callees:
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18022B838(__int64 a1, const ITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( SHGetKnownFolderIDList_0(&stru_180677470, 0, 0LL, &ppidl) >= 0 )
  {
    v3 = ILIsEqual(ppidl, a2);
    CoTaskMemFree(ppidl);
  }
  return v3;
}
