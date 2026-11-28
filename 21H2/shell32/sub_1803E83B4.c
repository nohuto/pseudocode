/*
 * XREFs of sub_1803E83B4 @ 0x1803E83B4
 * Callers:
 *     sub_1803E8440 @ 0x1803E8440 (sub_1803E8440.c)
 *     sub_1803E8510 @ 0x1803E8510 (sub_1803E8510.c)
 *     sub_1803E8750 @ 0x1803E8750 (sub_1803E8750.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

ULONG_PTR __fastcall sub_1803E83B4(__int64 a1, HMENU a2, UINT a3)
{
  BOOL MenuItemInfoW; // eax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  memset(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 32;
  MenuItemInfoW = GetMenuItemInfoW(a2, a3, 0, &mii);
  return mii.dwItemData & -(__int64)MenuItemInfoW;
}
