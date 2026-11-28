/*
 * XREFs of sub_1802527B4 @ 0x1802527B4
 * Callers:
 *     sub_18001EA70 @ 0x18001EA70 (sub_18001EA70.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_180254ACC @ 0x180254ACC (sub_180254ACC.c)
 *     sub_1802838D0 @ 0x1802838D0 (sub_1802838D0.c)
 *     sub_1803DD34C @ 0x1803DD34C (sub_1803DD34C.c)
 *     sub_180536710 @ 0x180536710 (sub_180536710.c)
 *     sub_180536830 @ 0x180536830 (sub_180536830.c)
 *     sub_1805369E0 @ 0x1805369E0 (sub_1805369E0.c)
 *     sub_180550D1C @ 0x180550D1C (sub_180550D1C.c)
 *     sub_180570BE0 @ 0x180570BE0 (sub_180570BE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180208D9C @ 0x180208D9C (sub_180208D9C.c)
 */

__int64 __fastcall sub_1802527B4(HMENU hmenu, __int64 *a2, unsigned int a3, const WCHAR *a4)
{
  int MenuItemCount; // edi
  UINT i; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszStr1[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v13[80]; // [rsp+C0h] [rbp-40h] BYREF

  MenuItemCount = GetMenuItemCount(hmenu);
  for ( i = 0; (int)i < MenuItemCount; ++i )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 18;
    if ( GetMenuItemInfoW(hmenu, i, 1024, &mii) )
    {
      if ( (mii.fType & 0x800) == 0 && (mii.wID & 0xFFFF0000) == 0 && mii.wID >= a3 )
      {
        pszStr1[0] = 0;
        mii.dwTypeData = pszStr1;
        mii.cbSize = 80;
        mii.fMask = 64;
        mii.cch = 40;
        if ( (!GetMenuItemInfoW(hmenu, i, 1024, &mii) || StrCmpICW(pszStr1, L"{A4756F80-4AE7-4A1F-A776-F5E9D9B04406}"))
          && (int)sub_180208D9C(a2, mii.wID - a3, v13, 80) >= 0
          && !StrCmpICW(v13, a4) )
        {
          break;
        }
      }
    }
  }
  if ( i == MenuItemCount )
    return (UINT)-1;
  return i;
}
