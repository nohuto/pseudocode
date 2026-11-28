/*
 * XREFs of sub_18021ABA8 @ 0x18021ABA8
 * Callers:
 *     sub_18021EAC4 @ 0x18021EAC4 (sub_18021EAC4.c)
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 *     sub_18021F428 @ 0x18021F428 (sub_18021F428.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18021ABA8(__int64 a1, HMENU a2, __int64 a3, int a4)
{
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  do
  {
    memset(&mii, 0, sizeof(mii));
    mii.wID = -1;
    mii.cbSize = 80;
    mii.fMask = 18;
    if ( !GetMenuItemInfoW(a2, 0, 1024, &mii) )
      break;
  }
  while ( mii.wID != a4 && DeleteMenu(a2, 0, 0x400u) );
  return 0LL;
}
