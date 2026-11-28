/*
 * XREFs of sub_180080758 @ 0x180080758
 * Callers:
 *     sub_180080730 @ 0x180080730 (sub_180080730.c)
 * Callees:
 *     sub_18006AA60 @ 0x18006AA60 (sub_18006AA60.c)
 *     sub_1800808F0 @ 0x1800808F0 (sub_1800808F0.c)
 *     sub_180080A50 @ 0x180080A50 (sub_180080A50.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180080758(__int64 a1)
{
  IUnknown *v2; // rcx
  HRESULT v3; // ebx
  void *v4; // rcx
  HRESULT v5; // eax
  void ***v6; // rcx
  char *v7; // rax
  ITEMIDLIST *v8; // rcx
  ITEMIDLIST *v10; // rcx
  void *ppv; // [rsp+20h] [rbp-60h] BYREF
  char v12; // [rsp+28h] [rbp-58h] BYREF
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-50h] BYREF
  void **p_pidl; // [rsp+38h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  char v16; // [rsp+48h] [rbp-38h]
  _DWORD v17[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  v2 = **(IUnknown ***)a1;
  if ( !v2 )
    return 0LL;
  pidl = 0LL;
  p_pidl = (void **)&pidl;
  ppidl = 0LL;
  v16 = 1;
  v3 = SHGetIDListFromObject(v2, &ppidl);
  if ( v16 )
  {
    v4 = *p_pidl;
    *p_pidl = ppidl;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  if ( v3 >= 0 )
  {
    ppv = (void *)pidl;
    v12 = 0;
    p_pidl = &ppv;
    ppidl = (LPITEMIDLIST)&v12;
    sub_1800808F0(&p_pidl);
    **(_BYTE **)(a1 + 8) = v12;
    if ( **(_BYTE **)(a1 + 8) )
    {
LABEL_15:
      v8 = (ITEMIDLIST *)pidl;
      pidl = 0LL;
      if ( v8 )
        CoTaskMemFree(v8);
      return 0LL;
    }
    ppv = 0LL;
    v5 = SHCreateItemFromIDList(pidl, &riid, &ppv);
    v3 = v5;
    if ( v5 < 0 )
    {
      sub_1800D1940(retaddr, 62LL, "Shell\\inc\\darkmodeutil.h", (unsigned int)v5);
    }
    else
    {
      v17[0] = -121459909;
      v17[1] = 1104811964;
      v17[2] = -1657579369;
      v17[3] = -2010267779;
      v18 = xmmword_180630D40;
      v3 = sub_180080A50(ppv, &p_pidl);
      if ( v3 >= 0 )
      {
        v6 = (void ***)v17;
        while ( 1 )
        {
          v7 = (char *)((char *)p_pidl - (char *)*v6);
          if ( p_pidl == *v6 )
            v7 = (char *)((char *)ppidl - (char *)v6[1]);
          if ( !v7 )
            break;
          v6 += 2;
          if ( v6 == (void ***)&v19 )
            goto LABEL_14;
        }
        **(_BYTE **)(a1 + 8) = 1;
LABEL_14:
        sub_18006AA60((__int64 *)&ppv);
        goto LABEL_15;
      }
    }
    sub_18006AA60((__int64 *)&ppv);
  }
  v10 = (ITEMIDLIST *)pidl;
  pidl = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  return (unsigned int)v3;
}
