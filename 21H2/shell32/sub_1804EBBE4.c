/*
 * XREFs of sub_1804EBBE4 @ 0x1804EBBE4
 * Callers:
 *     sub_1804E6C80 @ 0x1804E6C80 (sub_1804E6C80.c)
 *     sub_1804EBF78 @ 0x1804EBF78 (sub_1804EBF78.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

ULONG_PTR __fastcall sub_1804EBBE4(__int64 a1, HMENU a2, __int64 a3, UINT a4)
{
  BOOL MenuItemInfoW; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  memset(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 33;
  MenuItemInfoW = GetMenuItemInfoW(a2, a4, 0, &mii);
  return mii.dwItemData & -(__int64)MenuItemInfoW;
}
