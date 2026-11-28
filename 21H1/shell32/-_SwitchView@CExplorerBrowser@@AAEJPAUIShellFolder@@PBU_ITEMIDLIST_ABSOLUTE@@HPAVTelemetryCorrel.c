/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69903C91 (-_BrowseToView@CExplorerBrowser@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateViewFrame@@YGJPAUIViewFrameHost@@PAUtagRECT@@PAPAUHWND__@@_NPAPAUIViewFrame@@@Z @ 0x698B0595 (-CreateViewFrame@@YGJPAUIViewFrameHost@@PAUtagRECT@@PAPAUHWND__@@_NPAPAUIViewFrame@@@Z.c)
 *     ?GetLayoutDefinition@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4C47 (-GetLayoutDefinition@@YGJW4GETLAYOUTREASON@@PBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@PAPAUIFrameLayou.c)
 *     ?DoesNamespaceRequireLightMode@@YG_NPAUIShellFolder@@@Z @ 0x698E788C (-DoesNamespaceRequireLightMode@@YG_NPAUIShellFolder@@@Z.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AAEXPAUIShellView@@@Z @ 0x698FA767 (-_SetGroupBy@CExplorerBrowser@@AAEXPAUIShellView@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AAEXH@Z @ 0x698FB4C2 (-_WaitCursor@CExplorerBrowser@@AAEXH@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AAEJHH@Z @ 0x69900641 (-_UpdateTravelLog@CExplorerBrowser@@AAEJHH@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AAEJPAPAUHWND__@@@Z @ 0x699035F1 (-_GetFrameOrCurrentView@CExplorerBrowser@@AAEJPAPAUHWND__@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6990361D (-s_CreateInstance@CNavigationSite@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?_PersistViewState@CExplorerBrowser@@AAEXPAUIShellView@@@Z @ 0x6990370D (-_PersistViewState@CExplorerBrowser@@AAEXPAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0 (--$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AAEJPBUtagRECT@@PAPAUHWND__@@@Z @ 0x6996B14C (-_CreateViewWindow@CExplorerBrowser@@AAEJPBUtagRECT@@PAPAUHWND__@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AAEJPAUIShellView@@@Z @ 0x6996C739 (-_SetAccessibleName@CExplorerBrowser@@AAEJPAUIShellView@@@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AAEXXZ @ 0x6996CEA5 (-_CleanupFrame@CExplorerBrowser@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetFocusedChild@@YGPAUHWND__@@PAU1@@Z @ 0x69AB1973 (-_GetFocusedChild@@YGPAUHWND__@@PAU1@@Z.c)
 */

int __thiscall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  IUnknown *v6; // edx
  HWND v7; // eax
  tagRECT *p_Rect; // esi
  bool v9; // zf
  LONG *p_top; // esi
  _DWORD *v11; // esi
  struct tagRECT *v12; // eax
  HRESULT ViewFrame; // edi
  int v14; // eax
  IUnknown *v15; // esi
  int v16; // ecx
  int Instance; // edi
  HWND v18; // esi
  void *v19; // ecx
  IUnknown *v21; // ecx
  int v22; // esi
  int (__thiscall *v23)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int); // ecx
  int v24; // ecx
  int i; // edi
  struct _DPA *v26; // eax
  int v27; // ecx
  PVOID Ptr; // eax
  HWND v29; // eax
  int v30; // ecx
  HWND v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  _BYTE v36[12]; // [esp-4h] [ebp-5Ch]
  const struct _GUID *v37; // [esp+0h] [ebp-58h]
  struct IViewFrame **v38; // [esp+4h] [ebp-54h]
  HWND hWnd; // [esp+14h] [ebp-44h] BYREF
  HRESULT LayoutDefinition; // [esp+18h] [ebp-40h]
  void *v41; // [esp+1Ch] [ebp-3Ch] BYREF
  tagRECT v42; // [esp+20h] [ebp-38h] BYREF
  tagRECT Rect; // [esp+30h] [ebp-28h] BYREF
  unsigned int v44; // [esp+40h] [ebp-18h] BYREF
  IUnknown *punk; // [esp+44h] [ebp-14h] BYREF
  int v46; // [esp+54h] [ebp-4h]

  v44 = (unsigned int)a5;
  punk = a2;
  if ( CExplorerBrowser::_GetFrameOrCurrentView(this, &hWnd) < 0 )
  {
    p_Rect = (tagRECT *)((char *)this + 192);
  }
  else
  {
    GetWindowRect(hWnd, &Rect);
    v7 = (HWND)*((_DWORD *)this + 35);
    if ( !v7 )
      v7 = (HWND)*((_DWORD *)this + 34);
    MapWindowPoints(0, v7, (LPPOINT)&Rect, 2u);
    v6 = punk;
    p_Rect = &Rect;
  }
  v9 = (*((_BYTE *)this + 144) & 2) == 0;
  v42.left = p_Rect->left;
  p_top = &p_Rect->top;
  LayoutDefinition = -2147467259;
  v42.top = *p_top++;
  v42.right = *p_top;
  v42.bottom = p_top[1];
  if ( v9 )
  {
    v41 = 0;
  }
  else
  {
    v11 = (_DWORD *)((char *)this + 216);
    if ( *((_DWORD *)this + 54) )
    {
      ViewFrame = 0;
      LayoutDefinition = 0;
    }
    else
    {
      LOBYTE(v12) = DoesNamespaceRequireLightMode(v6);
      ViewFrame = CreateViewFrame(
                    (int)&v42,
                    this != 0 ? (unsigned int)this + 100 : 0,
                    (int)v11,
                    (CExplorerBrowser *)((char *)this + 212),
                    v12,
                    (HWND *)this + 54,
                    (bool)v37,
                    v38);
      LayoutDefinition = ViewFrame;
      if ( ViewFrame >= 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v11 + 44))(*(_DWORD *)(*(_DWORD *)*v11 + 44), *v11, 2);
    }
    v41 = 0;
    if ( ViewFrame >= 0 )
    {
      v14 = *((_DWORD *)this + 35);
      if ( !v14 )
        v14 = *((_DWORD *)this + 34);
      LayoutDefinition = GetLayoutDefinition(0, a3, v14, &v41);
      if ( LayoutDefinition < 0
        || (LayoutDefinition = (*(int (__thiscall **)(_DWORD, _DWORD, void *))(**((_DWORD **)this + 54) + 12))(
                                 *(_DWORD *)(**((_DWORD **)this + 54) + 12),
                                 *((_DWORD *)this + 54),
                                 v41),
            LayoutDefinition < 0) )
      {
        CExplorerBrowser::_CleanupFrame(this);
      }
    }
  }
  v15 = punk;
  IUnknown_SetSite(punk, this != 0 ? (IUnknown *)this + 14 : 0);
  v16 = *((_DWORD *)this + 35);
  if ( !v16 )
    v16 = *((_DWORD *)this + 34);
  Instance = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int, GUID *, char *))v15->__vftable[2].Release)(
               v15->__vftable[2].Release,
               v15,
               v16,
               &_GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 156);
  IUnknown_SetSite(v15, 0);
  if ( Instance >= 0 )
  {
    Instance = CNavigationSite::s_CreateInstance((struct IUnknown *)this + 47, v37, (void **)v38);
    if ( Instance >= 0 )
    {
      if ( v44 )
        IUnknown_ProfferService(*((_DWORD *)this + 47), &_GUID_2e228ba3_ea25_4378_97b6_d574faeba356, v44 + 20, &v44);
      IUnknown_SetSite(*((IUnknown **)this + 39), *((IUnknown **)this + 47));
      if ( *((_DWORD *)this + 40) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 38));
      hWnd = 0;
      v18 = (HWND)*((_DWORD *)this + 44);
      if ( v18 )
      {
        GetParent(*((HWND *)this + 44));
        if ( _GetFocusedChild(*(HWND *)&v36[4]) == v18 )
          hWnd = (HWND)1;
      }
      if ( Pidl_Set((char *)this + 164, a3) )
      {
        v21 = punk;
        *((_DWORD *)this + 43) = punk;
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v21->AddRef)(v21->AddRef, v21);
        CExplorerBrowser::_WaitCursor(this, 1);
        v22 = LayoutDefinition;
        memset(&Rect, 0, sizeof(Rect));
        if ( LayoutDefinition < 0 )
        {
          Rect = v42;
          v22 = LayoutDefinition;
        }
        Instance = CExplorerBrowser::_CreateViewWindow(this, &Rect, (HWND *)this + 45);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 67) )
            Instance = -2147467259;
          if ( Instance >= 0 )
          {
            if ( (*((_BYTE *)this + 144) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName(this, *((struct IShellView **)this + 39));
            if ( v22 >= 0 )
            {
              v23 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 54) + 28);
              Instance = v23(
                           v23,
                           *((_DWORD *)this + 54),
                           *((_DWORD *)this + 39),
                           *((_DWORD *)this + 45),
                           *((_DWORD *)this + 47),
                           1);
            }
            if ( Instance >= 0 )
            {
              CExplorerBrowser::_SetGroupBy(this, *((struct IShellView **)this + 39));
              v24 = *((_DWORD *)this + 39);
              *((_DWORD *)this + 91) = 1;
              Instance = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v24 + 28))(
                           *(_DWORD *)(*(_DWORD *)v24 + 28),
                           v24,
                           3);
              v44 = Instance;
              if ( *((_DWORD *)this + 63) )
              {
                for ( i = 0; ; ++i )
                {
                  v26 = (struct _DPA *)*((_DWORD *)this + 63);
                  v27 = v26 ? *(_DWORD *)v26 : 0;
                  if ( i >= v27 )
                    break;
                  *(_DWORD *)v36 = i;
                  Ptr = g_pfn_DPA_GetPtr(v26, *(INT_PTR *)v36);
                  if ( Ptr )
                    (*(void (__thiscall **)(_DWORD, PVOID, _DWORD))(*(_DWORD *)Ptr + 16))(
                      *(_DWORD *)(*(_DWORD *)Ptr + 16),
                      Ptr,
                      *((_DWORD *)this + 39));
                }
                Instance = v44;
              }
              v29 = (HWND)*((_DWORD *)this + 53);
              if ( v29 )
                SetWindowPos(v29, 0, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog(this, 0, a4);
                v30 = *((_DWORD *)this + 38);
                if ( v30 )
                {
                  v31 = (HWND)*((_DWORD *)this + 44);
                  *((_DWORD *)this + 66) = 1;
                  if ( v31 )
                  {
                    SendMessageW(v31, 0xBu, 0LL, *(LPARAM *)&v36[4]);
                    v30 = *((_DWORD *)this + 38);
                  }
                  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v30 + 40))(*(_DWORD *)(*(_DWORD *)v30 + 40), v30);
                  *((_DWORD *)this + 44) = 0;
                  SafeRelease<IShellView>((char *)this + 152);
                  *((_DWORD *)this + 66) = 0;
                }
                CoTaskMemFree(*((LPVOID *)this + 40));
                v32 = *((_DWORD *)this + 41);
                *((_DWORD *)this + 41) = 0;
                *((_DWORD *)this + 40) = v32;
                SafeRelease<IBrowserProgressSessionProvider>((int *)this + 42);
                *((_DWORD *)this + 42) = *((_DWORD *)this + 43);
                v33 = *((_DWORD *)this + 39);
                *((_DWORD *)this + 39) = 0;
                *((_DWORD *)this + 38) = v33;
                v34 = *((_DWORD *)this + 45);
                *((_DWORD *)this + 45) = 0;
                *((_DWORD *)this + 43) = 0;
                *((_DWORD *)this + 44) = v34;
                SafeRelease<IUnknown>((char *)this + 184);
                v35 = *((_DWORD *)this + 47);
                *((_DWORD *)this + 47) = 0;
                v9 = *((_DWORD *)this + 54) == 0;
                *((_DWORD *)this + 46) = v35;
                if ( !v9 )
                {
                  punk = 0;
                  v46 = 0;
                  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, IUnknown **))this + 38))(
                         ***((_DWORD ***)this + 38),
                         *((_DWORD *)this + 38),
                         &_GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         &punk) < 0
                    || ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))punk->__vftable[1].QueryInterface)(
                         punk->__vftable[1].QueryInterface,
                         punk,
                         &v44) >= 0
                    && (v44 & 4) != 0 )
                  {
                    (*(void (__thiscall **)(_DWORD, _DWORD, void *))(**((_DWORD **)this + 54) + 16))(
                      *(_DWORD *)(**((_DWORD **)this + 54) + 16),
                      *((_DWORD *)this + 54),
                      v41);
                  }
                  v46 = 1;
                  if ( punk )
                    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(
                      punk->Release,
                      punk);
                  v46 = -1;
                }
                if ( hWnd && *((_DWORD *)this + 44) )
                  SetFocus(*((HWND *)this + 44));
                goto LABEL_32;
              }
            }
          }
        }
      }
      else
      {
        Instance = -2147024882;
      }
    }
    Pidl_Set((char *)this + 164, 0);
    SafeRelease<IShellView>((char *)this + 156);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 43);
    SafeRelease<IUnknown>((char *)this + 188);
    *((_DWORD *)this + 45) = 0;
LABEL_32:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v19 = v41;
  v41 = 0;
  if ( v19 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  return Instance;
}
