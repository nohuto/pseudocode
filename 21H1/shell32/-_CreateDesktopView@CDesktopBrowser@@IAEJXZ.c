/*
 * XREFs of ?_CreateDesktopView@CDesktopBrowser@@IAEJXZ @ 0x698FC027
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z @ 0x698FBEE7 (-_OnCreate@CDesktopBrowser@@IAEJPBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ActivateView@CDesktopBrowser@@IAEJXZ @ 0x698FC2BA (-_ActivateView@CDesktopBrowser@@IAEJXZ.c)
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     ?UIActivate@CDefView@@UAGJI@Z @ 0x69949300 (-UIActivate@CDefView@@UAGJI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CDesktopBrowser::_CreateDesktopView(CDesktopBrowser *this)
{
  HRESULT v2; // edi
  int v3; // eax
  unsigned int v4; // eax
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // ecx
  int (__stdcall *v8)(CDefView *__hidden, IID *, void **); // esi
  int v9; // eax
  ULONG (__cdecl *Release)(IUnknown *__hidden); // esi
  int v11; // eax
  IUnknown *v12; // ecx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // esi
  int v14; // eax
  CDefView *v15; // ecx
  int (__stdcall *v16)(CDefView *__hidden, IID *, void **); // esi
  ULONG (__cdecl *v17)(IUnknown *__hidden); // esi
  enum FOLDERFLAGS v19; // [esp-10h] [ebp-274h]
  enum FOLDERVIEWMODE v20; // [esp-Ch] [ebp-270h]
  CDefView *v21; // [esp-8h] [ebp-26Ch]
  HWND *v22; // [esp+0h] [ebp-264h]
  void **v23; // [esp+0h] [ebp-264h]
  IUnknown *punkSite; // [esp+14h] [ebp-250h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-24Ch] BYREF
  void *ppv; // [esp+1Ch] [ebp-248h] BYREF
  void *v27; // [esp+20h] [ebp-244h] BYREF
  tagRECT Rect; // [esp+24h] [ebp-240h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v29; // [esp+34h] [ebp-230h] BYREF
  WCHAR Buffer[262]; // [esp+54h] [ebp-210h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0x4000u, 0, &ppidl);
  if ( v2 < 0 )
  {
    LoadStringW(g_hinst, 0x765Fu, Buffer, 260);
    MessageBoxW(0, Buffer, 0, 0x10u);
  }
  else
  {
    *((_DWORD *)this + 41) = -1;
    if ( GetSystemMetrics(67)
      || SHGetViewStatePropertyBag(ppidl, L"Desktop", 0x25u, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) < 0 )
    {
      *((_DWORD *)this + 35) = 548;
    }
    else
    {
      if ( PSPropertyBag_ReadDWORD((IPropertyBag *)ppv, L"FFlags", (DWORD *)this + 35) < 0 )
        *((_DWORD *)this + 35) = 548;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    memset(&v29, 0, sizeof(v29));
    SHGetSetSettings(&v29, 0x4000u, 0);
    v3 = *((_DWORD *)this + 35);
    if ( (*(_WORD *)&v29 & 0x1000) != 0 )
      v4 = v3 | 0x1000;
    else
      v4 = v3 & 0xFFFFEFFF;
    *((_DWORD *)this + 35) = v4;
    v5 = SHRestrictionLookup(64, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber);
    v6 = *((_DWORD *)this + 35);
    if ( v5 )
      v7 = v6 | 0x80000;
    else
      v7 = v6 & 0xFFF7FFFF;
    *((_DWORD *)this + 35) = v7;
    v2 = SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v27);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, char *))(*(_DWORD *)v27 + 32))(
             *(_DWORD *)(*(_DWORD *)v27 + 32),
             v27,
             *((_DWORD *)this + 18),
             &_GUID_000214e3_0000_0000_c000_000000000046,
             (char *)this + 80);
      if ( v2 >= 0 )
      {
        memset(&Rect, 0, sizeof(Rect));
        GetClientRect(*((HWND *)this + 18), &Rect);
        v8 = (int (__stdcall *)(CDefView *__hidden, IID *, void **))***((_DWORD ***)this + 20);
        v21 = (CDefView *)*((_DWORD *)this + 20);
        v9 = v8 == CDefView::QueryInterface
           ? CDefView::QueryInterface(v21, &_GUID_ec39fa88_f8af_41c5_8421_38bed28f4673, (void **)&punkSite)
           : ((int (__thiscall *)(int (__stdcall *)(CDefView *__hidden, IID *, void **), CDefView *, GUID *, IUnknown **))v8)(
               v8,
               v21,
               &_GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
               &punkSite);
        v2 = v9;
        if ( v9 >= 0 )
        {
          Release = punkSite->__vftable[6].Release;
          v22 = (HWND *)((char *)this + 76);
          v20 = *((_DWORD *)this + 34);
          v19 = *((_DWORD *)this + 35);
          if ( (char *)Release == (char *)CDefView::CreateViewWindow3 )
            v11 = CDefView::CreateViewWindow3(
                    punkSite,
                    (struct IShellBrowser *)this,
                    0,
                    14,
                    FWF_ALLOWRTLREADING|FWF_USESEARCHFOLDER|FWF_SUBSETGROUPS|FWF_NOBROWSERVIEWSTATE|FWF_AUTOCHECKSELECT|FWF_TRICHECKSELECT|FWF_EXTENDEDTILES|FWF_NOHEADERINALLVIEWS|FWF_NOCOLUMNHEADER|FWF_NOFILTERS|FWF_FULLROWSELECT|FWF_NOGROUPING|FWF_NOENUMREFRESH|FWF_CHECKSELECT|FWF_HIDEFILENAMES|FWF_NOWEBVIEW|FWF_SINGLECLICKACTIVATE|FWF_NOVISIBLE|FWF_SHOWSELALWAYS|FWF_NOICONS|FWF_ALIGNLEFT|FWF_NOSCROLL|FWF_NOCLIENTEDGE|FWF_TRANSPARENT|FWF_NOSUBFOLDERS|FWF_SINGLESEL|FWF_DESKTOP|FWF_BESTFITWINDOW|FWF_OWNERDATA|FWF_SNAPTOGRID|FWF_ABBREVIATEDNAMES|FWF_AUTOARRANGE,
                    v19,
                    v20,
                    0,
                    &Rect,
                    v22);
          else
            v11 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, CDesktopBrowser *, _DWORD, int, int, enum FOLDERFLAGS, enum FOLDERVIEWMODE, _DWORD, tagRECT *, HWND *))Release)(
                    Release,
                    punkSite,
                    this,
                    0,
                    14,
                    -1,
                    v19,
                    v20,
                    0,
                    &Rect,
                    v22);
          v2 = v11;
          if ( v11 >= 0 )
          {
            v12 = (IUnknown *)*((_DWORD *)this + 20);
            AddRef = v12->__vftable[2].AddRef;
            if ( (char *)AddRef == (char *)CDefView::UIActivate )
              v14 = CDefView::UIActivate(v12, 3u);
            else
              v14 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int))AddRef)(
                      v12->__vftable[2].AddRef,
                      v12,
                      3);
            v2 = v14;
            if ( v14 >= 0 )
            {
              v2 = CDesktopBrowser::_ActivateView(this);
              if ( v2 >= 0 )
              {
                v15 = (CDefView *)*((_DWORD *)this + 20);
                v23 = (void **)((char *)this + 92);
                v16 = **(int (__stdcall ***)(CDefView *__hidden, IID *, void **))v15;
                if ( v16 == CDefView::QueryInterface )
                  CDefView::QueryInterface(v15, &_GUID_00000122_0000_0000_c000_000000000046, v23);
                else
                  ((void (__thiscall *)(_DWORD, CDefView *, GUID *, void **))v16)(
                    **(_DWORD **)v15,
                    v15,
                    &_GUID_00000122_0000_0000_c000_000000000046,
                    v23);
              }
            }
          }
          v17 = punkSite->Release;
          if ( (char *)v17 == (char *)CDefView::Release )
            CDefView::Release((CDefView *)punkSite);
          else
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v17)(punkSite->Release, punkSite);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
    }
    CoTaskMemFree(ppidl);
  }
  return v2;
}
