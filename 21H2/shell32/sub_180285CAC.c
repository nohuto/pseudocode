/*
 * XREFs of sub_180285CAC @ 0x180285CAC
 * Callers:
 *     sub_18028496C @ 0x18028496C (sub_18028496C.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180285CAC(HMENU hmenu, UINT item, LPWSTR *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-78h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  memset(&mii, 0, sizeof(mii));
  mii.cbSize = 80;
  mii.fMask = 64;
  if ( GetMenuItemInfoW(hmenu, item, 0, &mii) )
  {
    v6 = sub_180048650(v7, 1u, ++mii.cch, &mii.dwTypeData);
    if ( v6 >= 0 )
    {
      if ( GetMenuItemInfoW(hmenu, item, 0, &mii) )
      {
        *a3 = mii.dwTypeData;
      }
      else
      {
        v6 = -2147467259;
        CoTaskMemFree(mii.dwTypeData);
      }
    }
  }
  return (unsigned int)v6;
}
