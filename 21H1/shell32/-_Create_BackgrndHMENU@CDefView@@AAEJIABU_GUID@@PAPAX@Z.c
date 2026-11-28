/*
 * XREFs of ?_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C06A72
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C068D9 (-_CBackgrndMenu_CreateInstance@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     _Def_InitEditCommands@24 @ 0x698B2830 (_Def_InitEditCommands@24.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z @ 0x69A49ABF (-_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?Create_CDVBackgroundHMENU@@YGJPAUHMENU__@@PAUHWND__@@PAVCDefView@@ABU_GUID@@PAPAX@Z @ 0x69C06844 (-Create_CDVBackgroundHMENU@@YGJPAUHMENU__@@PAUHWND__@@PAVCDefView@@ABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CDefView::_Create_BackgrndHMENU(CDefView *this, UINT item, const struct _GUID *a3, void **a4)
{
  HINSTANCE v5; // ecx
  int v6; // edi
  HMENU v7; // eax
  HMENU v8; // ebx
  HMENU hSubMenu; // edi
  int v10; // ecx
  int v11; // ecx
  HWND v12; // ecx
  HMENU v13; // esi
  UINT_PTR v15; // [esp-8h] [ebp-78h]
  UINT_PTR v16; // [esp-8h] [ebp-78h]
  const WCHAR *v17; // [esp+0h] [ebp-70h]
  void **v18; // [esp+4h] [ebp-6Ch]
  HLOCAL hMem; // [esp+10h] [ebp-60h] BYREF
  CDefView *v20; // [esp+14h] [ebp-5Ch]
  struct CDefView *v21; // [esp+18h] [ebp-58h]
  tagMENUITEMINFOW mii; // [esp+1Ch] [ebp-54h] BYREF

  v21 = (struct CDefView *)a4;
  v5 = g_hinst;
  *a4 = 0;
  v20 = this;
  v6 = -2147024882;
  v7 = SHLoadPopupMenu(v5, 0xD7u);
  v8 = v7;
  if ( v7 )
  {
    Def_InitEditCommands(0, (int)v7, 28672, *((_DWORD *)this + 101), (HMENU)1, *((_DWORD *)this + 19));
    if ( (*((_DWORD *)this + 113) & 0x10000000) != 0 )
    {
      DeleteMenu(v8, 0x7033u, 0);
      mii.cbSize = 48;
      mii.fMask = 4;
      memset(&mii.fType, 0, 0x28u);
      GetMenuItemInfoW(v8, 0x7002u, 0, &mii);
      hSubMenu = mii.hSubMenu;
      if ( mii.hSubMenu )
      {
        DeleteMenu(mii.hSubMenu, 0x704Bu, 0);
        DeleteMenu(hSubMenu, 0x704Cu, 0);
        DeleteMenu(hSubMenu, 0x704Du, 0);
        DeleteMenu(hSubMenu, 0x7051u, 0);
        DeleteMenu(hSubMenu, 0x7052u, 0);
        CDefView::_CheckCurrentViewMenuItem(this, hSubMenu);
        if ( TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               (int)hSubMenu,
               v10,
               ResourceStringAllocCopyExLocalAlloc,
               v10,
               &hMem) >= 0 )
        {
          HIDWORD(v15) = hMem;
          LODWORD(v15) = 28785;
          ModifyMenuW(hSubMenu, 0x7071u, 0, v15, v17);
          LocalFree(hMem);
        }
        if ( TResourceStringAllocCopyEx<unsigned short *>(
               g_hinst,
               (int)hSubMenu,
               v11,
               ResourceStringAllocCopyExLocalAlloc,
               v11,
               &hMem) >= 0 )
        {
          HIDWORD(v16) = hMem;
          LODWORD(v16) = 28788;
          ModifyMenuW(hSubMenu, 0x7074u, 0, v16, v17);
          LocalFree(hMem);
        }
        if ( !SHRestrictionLookup(
                1073741832,
                0,
                &dword_69803420,
                &g_rgRestrictionItemValues,
                156,
                &g_lRestrictionsVersionNumber) )
        {
          hMem = (HLOCAL)SHLoadMenuPopup(g_hinst, 218);
          if ( hMem )
          {
            SHGetSetSettings((LPSHELLSTATEA)&mii.hbmpItem, 0x4000u, 0);
            if ( ((int)mii.hbmpItem & 0x1000) == 0 )
              CheckMenuItem((HMENU)hMem, 0x7402u, 8u);
            Shell_MergeMenus(hSubMenu, (HMENU)hMem, 0xFFFFFFFF, 0, 0xFFFFFFFF, 3u);
            DestroyMenu((HMENU)hMem);
          }
        }
      }
    }
    CDefView::_InitViewMenu((void **)this, v8);
    if ( item )
    {
      mii.cbSize = 48;
      mii.fMask = 4;
      memset(&mii.fType, 0, 0x28u);
      GetMenuItemInfoW(v8, item, 0, &mii);
      v13 = mii.hSubMenu;
      RemoveMenu(v8, item, 0);
      DestroyMenu(v8);
      v8 = v13;
      this = v20;
    }
    return Create_CDVBackgroundHMENU(*((HWND *)this + 89), v8, this, v12, v21, (const struct _GUID *)v17, v18);
  }
  return v6;
}
