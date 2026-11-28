/*
 * XREFs of sub_180222E78 @ 0x180222E78
 * Callers:
 *     sub_180222148 @ 0x180222148 (sub_180222148.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

int __fastcall sub_180222E78(HMENU hMenu)
{
  int result; // eax
  UINT v3; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  result = GetMenuItemCount(hMenu);
  v3 = result;
  while ( (--v3 & 0x80000000) == 0 )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 2;
    result = GetMenuItemInfoW(hMenu, v3, 1, &mii);
    if ( result )
    {
      result = mii.wID - 30464;
      if ( mii.wID - 30464 <= 0x200 )
        result = DeleteMenu(hMenu, v3, 0x400u);
    }
  }
  return result;
}
