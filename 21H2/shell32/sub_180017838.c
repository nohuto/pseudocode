/*
 * XREFs of sub_180017838 @ 0x180017838
 * Callers:
 *     sub_18002E3B8 @ 0x18002E3B8 (sub_18002E3B8.c)
 * Callees:
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A4E40 @ 0x1802A4E40 (sub_1802A4E40.c)
 */

__int64 __fastcall sub_180017838(_WORD *a1, void **a2)
{
  HRESULT v3; // ebx
  ITEMIDLIST *v4; // rcx
  ITEMIDLIST *v5; // rcx
  int v7; // eax
  __int64 v8; // rdx
  ITEMIDLIST *v9; // rcx
  const ITEMIDLIST *v10; // [rsp+28h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  if ( *a1 == 13 )
  {
    v7 = sub_1802A4E40(a1, a2, a2);
    v3 = v7;
    if ( v7 >= 0 )
      return 0LL;
    sub_1800D1940(retaddr, 39LL, "Shell\\inc\\TaskbarPinHelper.h", (unsigned int)v7);
  }
  else
  {
    pidl = 0LL;
    v10 = 0LL;
    v11 = 1;
    v3 = sub_180017914(a1, &v10);
    if ( v11 )
    {
      v4 = (ITEMIDLIST *)pidl;
      pidl = v10;
      if ( v4 )
        CoTaskMemFree(v4);
    }
    if ( v3 < 0 )
    {
      v8 = 45LL;
    }
    else
    {
      v3 = SHCreateItemFromIDList(pidl, &riid, a2);
      if ( v3 >= 0 )
      {
        v5 = (ITEMIDLIST *)pidl;
        pidl = 0LL;
        if ( v5 )
          CoTaskMemFree(v5);
        return 0LL;
      }
      v8 = 46LL;
    }
    sub_1800D1940(retaddr, v8, "Shell\\inc\\TaskbarPinHelper.h", (unsigned int)v3);
    v9 = (ITEMIDLIST *)pidl;
    pidl = 0LL;
    if ( v9 )
      CoTaskMemFree(v9);
  }
  return (unsigned int)v3;
}
