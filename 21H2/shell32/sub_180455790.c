/*
 * XREFs of sub_180455790 @ 0x180455790
 * Callers:
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_1804555BC @ 0x1804555BC (sub_1804555BC.c)
 * Callees:
 *     sub_1800051D8 @ 0x1800051D8 (sub_1800051D8.c)
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     Shell_MergeMenus @ 0x1800BC860 (Shell_MergeMenus.c)
 *     sub_1800BCBA0 @ 0x1800BCBA0 (sub_1800BCBA0.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180219D44 @ 0x180219D44 (sub_180219D44.c)
 *     sub_18021F674 @ 0x18021F674 (sub_18021F674.c)
 *     sub_1804554EC @ 0x1804554EC (sub_1804554EC.c)
 */

__int64 __fastcall sub_180455790(IUnknown *punkSite, UINT uPosition, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // ebx
  HMENU v8; // rdi
  HMENU hSubMenu; // r14
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // r8
  WCHAR *v12; // rbx
  WCHAR *v13; // rbx
  HMENU v14; // rbx
  __int64 v15; // r9
  HMENU v16; // rbx
  LPCWSTR lpNewItem; // [rsp+20h] [rbp-79h]
  WCHAR *lpNewItema; // [rsp+20h] [rbp-79h]
  WCHAR *lpNewItemb; // [rsp+20h] [rbp-79h]
  LPCWSTR v21[2]; // [rsp+30h] [rbp-69h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-59h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v23; // [rsp+90h] [rbp-9h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_1800BCBA0(hInstance, 0xD7u);
  if ( v8 )
  {
    LODWORD(lpNewItem) = 1;
    sub_1800051D8(0LL, v8, 28672, (__int64)punkSite[89].lpVtbl, (__int64)lpNewItem, (__int64)punkSite[69].lpVtbl);
    if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
    {
      DeleteMenu(v8, 0x7033u, 0);
      mii.cbSize = 80;
      mii.fMask = 4;
      memset(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(v8, 0x7002u, 0, &mii);
      hSubMenu = mii.hSubMenu;
      if ( mii.hSubMenu )
      {
        DeleteMenu(mii.hSubMenu, 0x704Bu, 0);
        DeleteMenu(hSubMenu, 0x704Cu, 0);
        DeleteMenu(hSubMenu, 0x704Du, 0);
        DeleteMenu(hSubMenu, 0x7051u, 0);
        DeleteMenu(hSubMenu, 0x7052u, 0);
        sub_180219D44((__int64)punkSite, hSubMenu);
        if ( (int)sub_180013534(
                    hInstance,
                    31157LL,
                    v10,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
                    lpNewItema,
                    (char *)v21) >= 0 )
        {
          v12 = (WCHAR *)v21[0];
          ModifyMenuW(hSubMenu, 0x7071u, 0, 0x7071uLL, v21[0]);
          LocalFree(v12);
        }
        if ( (int)sub_180013534(
                    hInstance,
                    31158LL,
                    v11,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
                    lpNewItemb,
                    (char *)v21) >= 0 )
        {
          v13 = (WCHAR *)v21[0];
          ModifyMenuW(hSubMenu, 0x7074u, 0, 0x7074uLL, v21[0]);
          LocalFree(v13);
        }
        if ( !SHRestricted(REST_CLASSICSHELL) )
        {
          v14 = (HMENU)SHLoadMenuPopup(hInstance, 218LL);
          if ( v14 )
          {
            SHGetSetSettings(&v23, 0x4000u, 0);
            if ( (*(_WORD *)&v23 & 0x1000) == 0 )
              CheckMenuItem(v14, 0x7402u, 8u);
            Shell_MergeMenus(hSubMenu, v14, 0xFFFFFFFF, 0, 0xFFFFFFFF, 3u);
            DestroyMenu(v14);
          }
        }
      }
    }
    sub_18021F674(punkSite, v8);
    if ( uPosition )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(v8, uPosition, 0, &mii);
      v16 = mii.hSubMenu;
      RemoveMenu(v8, uPosition, 0);
      DestroyMenu(v8);
      v8 = v16;
    }
    return (unsigned int)sub_1804554EC(v8, (__int64)punkSite[79].lpVtbl, (__int64)punkSite, v15, a4);
  }
  return v7;
}
