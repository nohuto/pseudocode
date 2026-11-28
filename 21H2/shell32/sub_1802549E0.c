/*
 * XREFs of sub_1802549E0 @ 0x1802549E0
 * Callers:
 *     sub_180255484 @ 0x180255484 (sub_180255484.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180208D9C @ 0x180208D9C (sub_180208D9C.c)
 */

__int64 __fastcall sub_1802549E0(__int64 a1, HMENU a2, int a3, int a4, UINT item, _WORD *a6)
{
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-88h] BYREF

  mii.cbSize = 80;
  *a6 = 0;
  memset(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(a2, item, 1, &mii) || (int)mii.wID < a3 || (int)mii.wID >= a4 )
    return 2147500037LL;
  if ( (mii.fType & 0x800) != 0 )
    return 1LL;
  return sub_180208D9C((__int64 *)((a1 + 16) & -(__int64)(a1 != 0)), mii.wID - a3, a6, 64);
}
