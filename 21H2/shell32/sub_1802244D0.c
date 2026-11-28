/*
 * XREFs of sub_1802244D0 @ 0x1802244D0
 * Callers:
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 *     sub_18021F428 @ 0x18021F428 (sub_18021F428.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

BOOL __fastcall sub_1802244D0(__int64 a1, HMENU a2)
{
  UINT v3; // ebx
  UINT v4; // edx
  BOOL result; // eax
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  memset(&mii, 0, sizeof(mii));
  v4 = 0;
  mii.cbSize = 80;
  mii.fMask = 1;
  while ( 1 )
  {
    result = GetMenuItemInfoW(a2, v4, 1024, &mii);
    if ( !result )
      break;
    if ( (mii.fState & 8) != 0 )
    {
      mii.fState &= ~8u;
      SetMenuItemInfoW(a2, v3, 1024, &mii);
    }
    v4 = ++v3;
  }
  return result;
}
