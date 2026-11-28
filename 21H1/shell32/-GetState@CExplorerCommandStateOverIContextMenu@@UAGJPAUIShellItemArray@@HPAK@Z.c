/*
 * XREFs of ?GetState@CExplorerCommandStateOverIContextMenu@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6780
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetAssocKeys@12 @ 0x698C7340 (_SHGetAssocKeys@12.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     ?_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z @ 0x69958307 (-_AddItemsFromKey@@YGXPAU_DCA@@PAUHKEY__@@PBG2W4DCAADDFLAGS@@QAHQBQBGI@Z.c)
 *     _DCA_IsItemPresent@8 @ 0x6996ABE0 (_DCA_IsItemPresent@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 *     _CreateDataObjectFromShellItemArray@12 @ 0x69B31350 (_CreateDataObjectFromShellItemArray@12.c)
 */

int __stdcall CExplorerCommandStateOverIContextMenu::GetState(
        struct IContextMenu **this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  CExplorerCommandStateOverIContextMenu *v4; // edi
  int Instance; // esi
  struct _DSA *v7; // ebx
  DWORD v8; // eax
  DWORD v9; // edi
  DWORD v10; // esi
  bool v11; // bl
  HMENU PopupMenu; // edi
  signed int LastError; // eax
  bool v14; // sf
  UINT MenuIndexForCanonicalVerb; // ebx
  size_t v16; // [esp-4h] [ebp-178h]
  struct IDataObject *v17; // [esp+0h] [ebp-174h]
  HKEY v18; // [esp+4h] [ebp-170h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-170h]
  struct _DSA *hdsa; // [esp+18h] [ebp-15Ch]
  bool v21; // [esp+2Bh] [ebp-149h]
  tagMENUITEMINFOW mii; // [esp+2Ch] [ebp-148h] BYREF
  HKEY rgKeys[67]; // [esp+64h] [ebp-110h] BYREF
  int v24; // [esp+170h] [ebp-4h]

  v4 = (CExplorerCommandStateOverIContextMenu *)this;
  *a4 = 1;
  if ( !this[16] )
    return -2147418113;
  if ( !a2 )
    return 0;
  *((_DWORD *)&mii.hbmpItem + 1) = 0;
  v24 = 0;
  Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItemArray *, _DWORD, const GUID *, GUID *, HBITMAP *))a2->lpVtbl->BindToHandler)(
               a2->lpVtbl->BindToHandler,
               a2,
               0,
               &BHID_AssociationArray,
               &_GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               &mii.hbmpItem + 1);
  if ( Instance < 0 )
    goto LABEL_14;
  v7 = DSA_Create(16, 4);
  hdsa = v7;
  if ( !v7 )
  {
    Instance = -2147024882;
LABEL_14:
    v11 = v21;
    goto LABEL_15;
  }
  Instance = 0;
  v8 = SHGetAssocKeys(*((IQueryAssociations **)&mii.hbmpItem + 1), rgKeys, 0x40u);
  if ( v8 )
  {
    v9 = 0;
    v10 = v8;
    do
    {
      _AddItemsFromKey(v7, rgKeys[v9], L"shellex\\ContextMenuHandlers", 0, 0, 0, 0, 0);
      RegCloseKey(rgKeys[v9++]);
    }
    while ( v9 < v10 );
    Instance = 0;
    v4 = (CExplorerCommandStateOverIContextMenu *)this;
  }
  v11 = DCA_IsItemPresent(v7) != 0;
  DSA_Destroy(hdsa);
LABEL_15:
  v24 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&mii.hbmpItem + 1);
  if ( Instance >= 0 && v11 )
  {
    *((_DWORD *)&mii.hbmpItem + 1) = 0;
    v24 = 1;
    Instance = SHCoCreateInstance(
                 0,
                 (const CLSID *)((char *)v4 + 44),
                 0,
                 &_GUID_000214e4_0000_0000_c000_000000000046,
                 (void **)&mii.hbmpItem + 1);
    if ( Instance < 0 )
    {
LABEL_34:
      v24 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&mii.hbmpItem + 1);
      return Instance;
    }
    IUnknown_SetSite(*((IUnknown **)&mii.hbmpItem + 1), *((IUnknown **)v4 - 1));
    mii.hbmpItem = 0;
    LOBYTE(v24) = 2;
    Instance = CreateDataObjectFromShellItemArray(a2, (void **)&mii.hbmpItem);
    if ( Instance < 0 || (Instance = IShellExtInit_Initialize((IUnknown *)mii.hbmpItem, 0, v17, v18), Instance < 0) )
    {
LABEL_33:
      IUnknown_SetSite(*((IUnknown **)&mii.hbmpItem + 1), 0);
      LOBYTE(v24) = 1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&mii.hbmpItem);
      goto LABEL_34;
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      LastError = GetLastError();
      Instance = LastError;
      v14 = LastError < 0;
      if ( LastError > 0 )
      {
        Instance = (unsigned __int16)LastError | 0x80070000;
        v14 = 1;
      }
      if ( !v14 )
        Instance = -2147467259;
      goto LABEL_33;
    }
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, HMENU, _DWORD, int, int, int))(**((_DWORD **)&mii.hbmpItem + 1)
                                                                                   + 12))(
                 *(_DWORD *)(**((_DWORD **)&mii.hbmpItem + 1) + 12),
                 *((_DWORD *)&mii.hbmpItem + 1),
                 PopupMenu,
                 0,
                 1,
                 0x7FFF,
                 256);
    if ( Instance >= 0 )
    {
      if ( !this[15] )
      {
        MenuIndexForCanonicalVerb = 0;
LABEL_29:
        LODWORD(v16) = 48;
        memset(&mii, 0, v16);
        mii.cbSize = 48;
        mii.fMask = 1;
        if ( GetMenuItemInfoW(PopupMenu, MenuIndexForCanonicalVerb, 1024, &mii) && (mii.fState & 3) == 0 )
          *a4 = 0;
        goto LABEL_32;
      }
      MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb((HMENU)1, this[15], HIDWORD(v16), v19);
      if ( MenuIndexForCanonicalVerb != -1 )
        goto LABEL_29;
    }
LABEL_32:
    DestroyMenu(PopupMenu);
    goto LABEL_33;
  }
  return Instance;
}
