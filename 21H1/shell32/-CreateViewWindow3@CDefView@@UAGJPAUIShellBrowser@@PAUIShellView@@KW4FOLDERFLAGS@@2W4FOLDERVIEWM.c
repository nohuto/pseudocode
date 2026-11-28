/*
 * XREFs of ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IAEJXZ @ 0x698FC027 (-_CreateDesktopView@CDesktopBrowser@@IAEJXZ.c)
 *     ?CreateViewWindow2@CDefView@@UAGJPAU_SV2CVW2_PARAMS@@@Z @ 0x69A3D050 (-CreateViewWindow2@CDefView@@UAGJPAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063 (-_DestroyView@CDefView@@AAEJH@Z.c)
 *     ?IUnknown_BeginBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z @ 0x6990B0DA (-IUnknown_BeginBrowserProgressSession@@YGJPAUIUnknown@@PAK@Z.c)
 *     ?_ApplySettings@CDefView@@AAEXHH@Z @ 0x6991135D (-_ApplySettings@CDefView@@AAEXHH@Z.c)
 *     ?AddRef@CDesktopBrowser@@UAGKXZ @ 0x69912690 (-AddRef@CDesktopBrowser@@UAGKXZ.c)
 *     ?QueryInterface@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z @ 0x6992A480 (-QueryInterface@CDesktopBrowser@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_GetViewFlags@CDefView@@AAE?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x6992B058 (-_GetViewFlags@CDefView@@AAE-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z @ 0x69947397 (-GetStackedKeyFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PAU_tagpropertykey@@@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z @ 0x69948AEB (-_SelectFromPreviousView@CDefView@@AAEJPAUIShellView@@@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AAEJXZ @ 0x6994B051 (-_LoadPersistedHistory@CDefView@@AAEJXZ.c)
 *     ?LogicalViewModeFromViewMode@@YG?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x6994C6BF (-LogicalViewModeFromViewMode@@YG-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?GetUIThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x699581F9 (-GetUIThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z.c)
 *     ??1CAutoWaitCursor@@QAE@XZ @ 0x69959FDC (--1CAutoWaitCursor@@QAE@XZ.c)
 *     ?_RegisterWindow@CDefView@@AAEXXZ @ 0x6996A6B5 (-_RegisterWindow@CDefView@@AAEXXZ.c)
 *     ?_CreateInitialCollection@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996B0B2 (-_CreateInitialCollection@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     ?_InitFromPreviousView@CDefView@@AAEXPAUIShellView@@@Z @ 0x6996CA86 (-_InitFromPreviousView@CDefView@@AAEXPAUIShellView@@@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UAGJPAUHWND__@@@Z @ 0x6996CD80 (-OnViewWindowCreated@CDesktopBrowser@@UAGJPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddCopyHook@CDefView@@AAEXXZ @ 0x69A47AEC (-_AddCopyHook@CDefView@@AAEXXZ.c)
 *     _ViewModeFromSVID@8 @ 0x69A67C30 (_ViewModeFromSVID@8.c)
 */

int __stdcall CDefView::CreateViewWindow3(
        IUnknown *punkSite,
        IUnknown_vtbl *a2,
        struct IShellView *a3,
        char a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        enum FOLDERVIEWMODE a7,
        const struct _GUID *a8,
        struct tagRECT *a9,
        HWND *a10)
{
  IUnknown **v10; // ecx
  int (__stdcall *v11)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  int v12; // eax
  ULONG (__stdcall *v13)(IShellBrowser *); // esi
  void (__thiscall *v14)(_DWORD, IUnknown_vtbl *, IUnknown *); // ecx
  IUnknown **v15; // ecx
  int (__stdcall *v16)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  HRESULT (__stdcall *v17)(IShellBrowser *, const IID *const, void **); // esi
  IUnknown **v18; // ecx
  int (__stdcall *v19)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  void (__thiscall *v20)(_DWORD, IUnknown_vtbl *, enum FOLDERFLAGS, enum FOLDERFLAGS); // ecx
  CDefView *v21; // ecx
  LONG WindowLongW; // eax
  IUnknown **v23; // ecx
  struct _ITEMIDLIST_ABSOLUTE **v24; // edx
  int (__stdcall *v25)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  IUnknown_vtbl *v26; // ecx
  int (__stdcall *v27)(CDesktopBrowser *__hidden, IID *, void **); // esi
  int v28; // eax
  int (__stdcall *v29)(CDesktopBrowser *__hidden, HWND); // esi
  IUnknown **v30; // ecx
  int v31; // ebx
  int (__stdcall *v32)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  int v33; // eax
  IUnknown_vtbl *v34; // ecx
  int (__stdcall *v35)(CDesktopBrowser *__hidden, IID *, void **); // esi
  int v36; // eax
  int v37; // eax
  void (__thiscall *v38)(_DWORD, IUnknown_vtbl *, IUnknown_vtbl *, GUID *, IUnknown *); // ecx
  IUnknown **v39; // ecx
  int (__stdcall *v40)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  int v41; // eax
  IUnknown_vtbl *v42; // ecx
  unsigned int (__stdcall *v43)(CDesktopBrowser *__hidden); // esi
  IUnknown *v44; // esi
  IUnknown_vtbl *v46; // edx
  int v47; // ecx
  void (__thiscall *v48)(_DWORD, int, enum FOLDERLOGICALVIEWMODE, int); // esi
  enum FOLDERLOGICALVIEWMODE v49; // eax
  int v50; // edx
  int v51; // [esp-20h] [ebp-68h]
  int v52; // [esp-1Ch] [ebp-64h]
  int v53; // [esp-18h] [ebp-60h]
  int v54; // [esp-14h] [ebp-5Ch]
  IUnknown_vtbl *v55; // [esp-10h] [ebp-58h]
  HINSTANCE v56; // [esp-8h] [ebp-50h]
  struct _GUID *v57; // [esp-4h] [ebp-4Ch]
  struct IUnknown *v58; // [esp-4h] [ebp-4Ch]
  IUnknown *v59; // [esp-4h] [ebp-4Ch]
  IUnknown_vtbl *v60; // [esp-4h] [ebp-4Ch]
  struct _GUID *v61; // [esp-4h] [ebp-4Ch]
  struct _GUID *v62; // [esp+0h] [ebp-48h]
  LPARAM v63; // [esp+0h] [ebp-48h]
  const struct _GUID *v64; // [esp+0h] [ebp-48h]
  struct _tagpropertykey *v65; // [esp+4h] [ebp-44h]
  void **v66; // [esp+4h] [ebp-44h]
  _BYTE v67[8]; // [esp+10h] [ebp-38h] BYREF
  IUnknown *v68; // [esp+18h] [ebp-30h]
  int InitialCollection; // [esp+1Ch] [ebp-2Ch]
  void *v70; // [esp+20h] [ebp-28h] BYREF
  void *ppv; // [esp+24h] [ebp-24h] BYREF
  void *ppvOut; // [esp+28h] [ebp-20h] BYREF
  struct _GUID v73; // [esp+2Ch] [ebp-1Ch] BYREF
  int v74; // [esp+44h] [ebp-4h]

  *(_DWORD *)&v73.Data2 = a3;
  ppv = a9;
  v68 = (IUnknown *)a10;
  *a10 = 0;
  punkSite[224].__vftable = (IUnknown_vtbl *)GetCurrentThreadId();
  if ( punkSite[89].__vftable || !a2 )
    return -2147418113;
  IUnknown_SetSite((IUnknown *)punkSite[122].__vftable, punkSite);
  IUnknown_SetSite((IUnknown *)punkSite[211].__vftable, punkSite);
  v10 = (IUnknown **)punkSite[122].__vftable;
  v73.Data1 = 0;
  if ( v10 )
  {
    v11 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v10)[3].__vftable;
    v12 = v11 == CBaseShellFolderViewCB::MessageSFVCB
        ? CBaseShellFolderViewCB::MessageSFVCB(v10, 0x64u, 0, &v73)
        : ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, struct _GUID *))v11)(
            v11,
            v10,
            100,
            0,
            &v73);
    if ( v12 >= 0 && v73.Data1 )
      return -2147024891;
  }
  punkSite[19].__vftable = a2;
  v13 = (ULONG (__stdcall *)(IShellBrowser *))*((_DWORD *)a2->QueryInterface + 1);
  if ( (char *)v13 == (char *)CDesktopBrowser::AddRef )
    CDesktopBrowser::AddRef((CDesktopBrowser *)a2);
  else
    ((void (__thiscall *)(_DWORD, IUnknown_vtbl *))v13)(*((_DWORD *)a2->QueryInterface + 1), a2);
  v14 = (void (__thiscall *)(_DWORD, IUnknown_vtbl *, IUnknown *))*((_DWORD *)punkSite[19].QueryInterface + 3);
  v14(v14, punkSite[19].__vftable, punkSite + 88);
  v15 = (IUnknown **)punkSite[122].__vftable;
  if ( v15 )
  {
    v57 = (struct _GUID *)punkSite[88].__vftable;
    v16 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v15)[3].__vftable;
    if ( v16 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v15, 0x2Eu, 0, v57);
    else
      ((void (__thiscall *)(IUnknown_vtbl *, IUnknown **, int, _DWORD, struct _GUID *))v16)(
        (*v15)[3].__vftable,
        v15,
        46,
        0,
        v57);
  }
  v58 = (struct IUnknown *)punkSite[19].__vftable;
  InitialCollection = 0;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v67, v58);
  v74 = 0;
  SafeRelease<IFolderFilter>((int *)&punkSite[208]);
  IUnknown_QueryService(
    (IUnknown *)punkSite[19].__vftable,
    &IID_ITrackEvents,
    &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
    (void **)&punkSite[208].__vftable);
  TrackOperation(punkSite, L"CreateViewWindow", 0, 0);
  IUnknown_BeginBrowserProgressSession((IUnknown *)punkSite[19].__vftable, &punkSite[173].__vftable);
  (*(void (__thiscall **)(_DWORD, IUnknown_vtbl *, GUID *, IUnknown *))punkSite[77].QueryInterface)(
    *(_DWORD *)punkSite[77].QueryInterface,
    punkSite[77].__vftable,
    &_GUID_000214e5_0000_0000_c000_000000000046,
    punkSite + 83);
  (*(void (__thiscall **)(_DWORD, IUnknown_vtbl *, GUID *, IUnknown *))punkSite[77].QueryInterface)(
    *(_DWORD *)punkSite[77].QueryInterface,
    punkSite[77].__vftable,
    &_GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
    punkSite + 84);
  v17 = *(HRESULT (__stdcall **)(IShellBrowser *, const IID *const, void **))a2->QueryInterface;
  v59 = punkSite + 79;
  if ( (char *)v17 == (char *)CDesktopBrowser::QueryInterface )
    CDesktopBrowser::QueryInterface(
      (CDesktopBrowser *)a2,
      &_GUID_000214f1_0000_0000_c000_000000000046,
      (void **)&v59->__vftable);
  else
    ((void (__thiscall *)(HRESULT (__stdcall *)(IShellBrowser *, const IID *const, void **), IUnknown_vtbl *, GUID *, IUnknown *))v17)(
      v17,
      a2,
      &_GUID_000214f1_0000_0000_c000_000000000046,
      v59);
  ppvOut = 0;
  LOBYTE(v74) = 1;
  punkSite[231].__vftable = (IUnknown_vtbl *)(IUnknown_QueryService(
                                                (IUnknown *)punkSite[20].__vftable,
                                                (const GUID *const)&SID_TouchViewController,
                                                &_GUID_00000000_0000_0000_c000_000000000046,
                                                &ppvOut) == 0);
  punkSite[221].__vftable = (IUnknown_vtbl *)((__int32)punkSite[221].__vftable | a5);
  CDefView::_ApplySettings((CDefView *)punkSite, 0, 0);
  v18 = (IUnknown **)punkSite[122].__vftable;
  if ( v18 )
  {
    v19 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v18)[3].__vftable;
    if ( v19 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v18, 0x63u, 0, *(struct _GUID **)&v73.Data2);
    else
      ((void (__thiscall *)(IUnknown_vtbl *, IUnknown **, int, _DWORD, _DWORD))v19)(
        (*v18)[3].__vftable,
        v18,
        99,
        0,
        *(_DWORD *)&v73.Data2);
  }
  v20 = (void (__thiscall *)(_DWORD, IUnknown_vtbl *, enum FOLDERFLAGS, enum FOLDERFLAGS))*((_DWORD *)punkSite[211].QueryInterface
                                                                                          + 9);
  v20(v20, punkSite[211].__vftable, a5, a6);
  punkSite[113].__vftable = (IUnknown_vtbl *)((int)punkSite[113].__vftable & 0xEFFFFFFF | (((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) != 0
                                                                                         ? 0x10000000
                                                                                         : 0));
  if ( (a4 & 2) != 0 )
  {
    if ( !a8 || IsEqualGUID(v62, &v65->fmtid) )
    {
      if ( a7 < FVM_FIRST || a7 > FVM_CONTENT )
        goto LABEL_20;
    }
    else if ( ViewModeFromSVID(a8, &v70) < 0 )
    {
      goto LABEL_20;
    }
    v48 = (void (__thiscall *)(_DWORD, int, enum FOLDERLOGICALVIEWMODE, int))*((_DWORD *)punkSite[211].QueryInterface + 7);
    v49 = LogicalViewModeFromViewMode((enum FOLDERVIEWMODE)v62);
    v48(v48, v50, v49, -1);
  }
LABEL_20:
  CDefView::_InitFromPreviousView((CDefView *)punkSite, *(struct IShellView **)&v73.Data2);
  GetStackedKeyFromIDList((const struct _ITEMIDLIST_ABSOLUTE *)&punkSite[141], (struct IShellFolder *)v62, v65);
  punkSite[219].__vftable = (IUnknown_vtbl *)(punkSite[78].__vftable != 0);
  CDefView::_RegisterWindow(v21);
  v56 = g_hinst;
  v55 = punkSite[88].__vftable;
  v54 = *((_DWORD *)ppv + 3) - *((_DWORD *)ppv + 1);
  v53 = *((_DWORD *)ppv + 2) - *(_DWORD *)ppv;
  v52 = *((_DWORD *)ppv + 1);
  v51 = *(_DWORD *)ppv;
  WindowLongW = GetWindowLongW((HWND)v55, -20);
  if ( SHFusionCreateWindowEx(
         WindowLongW & 0x400000,
         L"SHELLDLL_DefView",
         0,
         0x46010000u,
         v51,
         v52,
         v53,
         v54,
         (HWND)v55,
         0,
         v56,
         punkSite) )
  {
    v68->__vftable = punkSite[89].__vftable;
    v23 = (IUnknown **)punkSite[122].__vftable;
    v24 = (struct _ITEMIDLIST_ABSOLUTE **)punkSite[89].__vftable;
    if ( v23 )
    {
      v25 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v23)[3].__vftable;
      if ( v25 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v23, 0xFu, v24, 0);
      else
        ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, _DWORD))v25)(
          v25,
          v23,
          15,
          v24,
          0);
    }
    v26 = punkSite[19].__vftable;
    if ( v26 )
    {
      v27 = *(int (__stdcall **)(CDesktopBrowser *__hidden, IID *, void **))v26->QueryInterface;
      v28 = v27 == CDesktopBrowser::QueryInterface
          ? CDesktopBrowser::QueryInterface((CDesktopBrowser *)v26, &_GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, &ppv)
          : ((int (__thiscall *)(int (__stdcall *)(CDesktopBrowser *__hidden, IID *, void **), IUnknown_vtbl *, GUID *, void **))v27)(
              v27,
              v26,
              &_GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c,
              &ppv);
      if ( v28 >= 0 )
      {
        v29 = *(int (__stdcall **)(CDesktopBrowser *__hidden, HWND))(*(_DWORD *)ppv + 12);
        v60 = punkSite[89].__vftable;
        if ( v29 == CDesktopBrowser::OnViewWindowCreated )
          CDesktopBrowser::OnViewWindowCreated((CDesktopBrowser *)ppv, (HWND)v60);
        else
          ((void (__thiscall *)(int (__stdcall *)(CDesktopBrowser *__hidden, HWND), void *, IUnknown_vtbl *))v29)(
            v29,
            ppv,
            v60);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    v30 = (IUnknown **)punkSite[122].__vftable;
    v31 = -2147467263;
    if ( v30 )
    {
      v32 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v30)[3].__vftable;
      v61 = (struct _GUID *)&punkSite[55];
      if ( v32 == CBaseShellFolderViewCB::MessageSFVCB )
        v33 = CBaseShellFolderViewCB::MessageSFVCB(v30, 0x5Eu, 0, v61);
      else
        v33 = ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, struct _GUID *))v32)(
                v32,
                v30,
                94,
                0,
                v61);
    }
    else
    {
      v33 = -2147467263;
    }
    punkSite[60].__vftable = (IUnknown_vtbl *)(v33 >= 0);
    CDefView::_ApplySettings((CDefView *)punkSite, 0, 1);
    v34 = punkSite[19].__vftable;
    punkSite[113].__vftable = (IUnknown_vtbl *)((int)punkSite[113].__vftable | 0x4000);
    punkSite[158].__vftable = (IUnknown_vtbl *)1;
    v35 = *(int (__stdcall **)(CDesktopBrowser *__hidden, IID *, void **))v34->QueryInterface;
    if ( v35 == CDesktopBrowser::QueryInterface )
      v36 = CDesktopBrowser::QueryInterface((CDesktopBrowser *)v34, &_GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &v70);
    else
      v36 = ((int (__thiscall *)(int (__stdcall *)(CDesktopBrowser *__hidden, IID *, void **), IUnknown_vtbl *, GUID *, void **))v35)(
              v35,
              v34,
              &_GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
              &v70);
    if ( v36 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, IUnknown *))(*(_DWORD *)v70 + 44))(
        *(_DWORD *)(*(_DWORD *)v70 + 44),
        v70,
        punkSite);
      v35 = *(int (__stdcall **)(CDesktopBrowser *__hidden, IID *, void **))(*(_DWORD *)v70 + 8);
      ((void (__thiscall *)(int (__stdcall *)(CDesktopBrowser *__hidden, IID *, void **), void *))v35)(v35, v70);
    }
    if ( CDefView::_LoadPersistedHistory(punkSite) < 0 && !punkSite[231].__vftable )
      CDefView::_SelectFromPreviousView((CDefView *)punkSite, *(IUnknown **)&v73.Data2);
    if ( (CDefView::_GetViewFlags(punkSite) & 0x1000) == 0 )
    {
      v37 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags(punkSite) >> 5) & 0x40 | 0x10;
      if ( (a4 & 1) == 0 )
        v37 |= 8u;
      if ( (a4 & 8) == 0 )
        v37 |= 1u;
      InitialCollection = CDefView::_CreateInitialCollection(punkSite, v37);
      if ( InitialCollection < 0 )
      {
        CDefView::_DestroyView((CDefView *)punkSite, 0x80004001, (struct IUnknown *)v35, 1);
      }
      else
      {
        v38 = (void (__thiscall *)(_DWORD, IUnknown_vtbl *, IUnknown_vtbl *, GUID *, IUnknown *))*((_DWORD *)punkSite[77].QueryInterface
                                                                                                 + 8);
        v38(
          v38,
          punkSite[77].__vftable,
          punkSite[88].__vftable,
          &_GUID_00000122_0000_0000_c000_000000000046,
          punkSite + 101);
        if ( ((int)punkSite[113].__vftable & 0x10000000) == 0 )
        {
          *(_DWORD *)&v73.Data2 = 0;
          if ( IUnknown_QueryService(
                 (IUnknown *)punkSite[20].__vftable,
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &_GUID_00000000_0000_0000_c000_000000000046,
                 (void **)&v73.Data2) < 0 )
          {
            v46 = punkSite[90].__vftable;
            if ( v46 )
              v47 = RegisterDragDrop((HWND)v46, punkSite != 0 ? (LPDROPTARGET)&punkSite[8] : 0) >= 0;
            else
              v47 = 0;
            punkSite[113].__vftable = (IUnknown_vtbl *)((v47 << 9) | (int)punkSite[113].__vftable & 0xFFFFFDFF);
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v73.Data2);
        }
        PostMessageW((HWND)punkSite[89].__vftable, 0x4A5u, 0LL, v63);
        v39 = (IUnknown **)punkSite[122].__vftable;
        if ( v39 )
        {
          v40 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v39)[3].__vftable;
          if ( v40 == CBaseShellFolderViewCB::MessageSFVCB )
            v41 = CBaseShellFolderViewCB::MessageSFVCB(v39, 0x14u, 0, 0);
          else
            v41 = ((int (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, _DWORD))v40)(
                    v40,
                    v39,
                    20,
                    0,
                    0);
          v31 = v41;
        }
        if ( v31 >= 0 )
          CDefView::_AddCopyHook((CDefView *)punkSite);
        v42 = punkSite[20].__vftable;
        if ( v42 || (v42 = punkSite[19].__vftable) != 0 )
        {
          punkSite[218].__vftable = v42;
          v43 = (unsigned int (__stdcall *)(CDesktopBrowser *__hidden))*((_DWORD *)v42->QueryInterface + 1);
          if ( v43 == CDesktopBrowser::AddRef )
            CDesktopBrowser::AddRef((CDesktopBrowser *)v42);
          else
            ((void (__thiscall *)(_DWORD, IUnknown_vtbl *))v43)(*((_DWORD *)v42->QueryInterface + 1), v42);
          v44 = punkSite + 27;
          if ( !punkSite[137].__vftable )
            IUnknown_ProfferService(punkSite[218].__vftable, &IID_IFolderView, punkSite != 0 ? v44 : 0, &punkSite[137]);
          if ( !punkSite[138].__vftable )
            IUnknown_ProfferService(
              punkSite[218].__vftable,
              &IID_INewMenuClient,
              punkSite != 0 ? v44 : 0,
              &punkSite[138]);
          if ( !punkSite[139].__vftable )
            IUnknown_ProfferService(
              punkSite[218].__vftable,
              &_GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
              punkSite != 0 ? v44 : 0,
              &punkSite[139]);
        }
        if ( ((int)punkSite[113].__vftable & 0x10000000) == 0 && (a4 & 0x10) == 0 )
          GetUIThreadThumbnailCache(v64, v66);
      }
    }
  }
  else
  {
    InitialCollection = -2147467259;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  v74 = -1;
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v67);
  TrackOperation(punkSite, L"CreateViewWindow", 0, 1);
  return InitialCollection;
}
