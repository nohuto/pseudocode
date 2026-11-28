/*
 * XREFs of sub_1804587EC @ 0x1804587EC
 * Callers:
 *     sub_180457F14 @ 0x180457F14 (sub_180457F14.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

int __fastcall sub_1804587EC(__int64 a1, HMENU a2, unsigned int a3)
{
  __int64 v4; // rsi
  int result; // eax
  signed int v6; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v4 = a3;
  result = GetMenuDefaultItem(a2, 0x400u, 0);
  if ( result == -1 )
  {
    if ( (_DWORD)v4 )
    {
      v6 = 0;
      result = GetMenuItemCount(a2);
      if ( result > 0 )
      {
        while ( 1 )
        {
          memset(&mii, 0, sizeof(mii));
          mii.cbSize = 80;
          mii.fMask = 33;
          if ( GetMenuItemInfoW(a2, v6, 1024, &mii) )
          {
            if ( mii.dwItemData == v4 )
              break;
          }
          ++v6;
          result = GetMenuItemCount(a2);
          if ( v6 >= result )
            return result;
        }
        mii.fState |= 0x1000u;
        return SetMenuItemInfoW(a2, v6, 1024, &mii);
      }
    }
  }
  return result;
}
