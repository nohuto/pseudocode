/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075
 * Callers:
 *     ?OnHosted@CProperTreeHost@@UAEXPAVElement@DirectUI@@@Z @ 0x698B2590 (-OnHosted@CProperTreeHost@@UAEXPAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CProperTreeHost@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B99C0 (-OnPropertyChanged@CProperTreeHost@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UAGJW4UPDATESETTING@@@Z @ 0x69BF68A0 (-UpdateSetting@CProperTreeHost@@UAGJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ @ 0x698AFBE2 (-_LoadOrInitExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AAEJXZ @ 0x698AFDB4 (-_AppendHomeRoot@CProperTreeHost@@AAEJXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698AFFDE (-_GetItemExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AAEJXZ @ 0x698B4147 (-_EnsureLibraries@CProperTreeHost@@AAEJXZ.c)
 *     _ShouldNavPaneShowAllFolders@0 @ 0x698B6340 (_ShouldNavPaneShowAllFolders@0.c)
 *     _ShouldNavPaneExpandToCurrentFolder@0 @ 0x698B6380 (_ShouldNavPaneExpandToCurrentFolder@0.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AAE_NXZ @ 0x698B6474 (-_ShouldShowNavigationRoots@CProperTreeHost@@AAE_NXZ.c)
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AAEJXZ @ 0x698B64FA (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AAEJXZ.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AAE_NXZ @ 0x698B71F2 (-_IsAppLocationsExpanded@CProperTreeHost@@AAE_NXZ.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AAEJXZ @ 0x698B77A3 (-_MaybeGetAppLocations@CProperTreeHost@@AAEJXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z @ 0x698D9AC7 (-_GetViewItem@CProperTreeHost@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetInitialExpand@CProperTreeHost@@QAE_NXZ @ 0x698E5D51 (-GetInitialExpand@CProperTreeHost@@QAE_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698F48F4 (-_IsRemovableAndNotInCFD@CProperTreeHost@@AAE_NPAUIShellItem@@@Z.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AAEJXZ @ 0x698F6BD4 (-_AppendAppNodes@CProperTreeHost@@AAEJXZ.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AAEJPAUIShellItem@@K@Z @ 0x698F7C1D (-_ExpandItemInTree@CProperTreeHost@@AAEJPAUIShellItem@@K@Z.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AAEKXZ @ 0x698F814E (-_GetEnumFlags@CProperTreeHost@@AAEKXZ.c)
 *     ?GetTopMargin@CProperTreeHost@@QAEHXZ @ 0x698F838D (-GetTopMargin@CProperTreeHost@@QAEHXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall CProperTreeHost::_EnsureRootsInitialized(CProperTreeHost *this)
{
  CProperTreeHost *v1; // ebx
  const struct tagSIZE *Extent; // eax
  int v3; // edi
  void (__thiscall *v4)(_DWORD, int, int, int); // esi
  int v5; // eax
  int (__thiscall ***v6)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v7)(_DWORD, _DWORD, GUID *, void **); // edi
  void *appended; // eax
  bool IsAppLocationsExpanded; // al
  int (__thiscall *v10)(_DWORD, _DWORD, _DWORD, int, int, _DWORD); // ecx
  void *v11; // eax
  unsigned int v12; // esi
  int v13; // edi
  CProperTreeHost **v14; // esi
  void (__thiscall *v15)(_DWORD, CProperTreeHost **, void *, unsigned int, int, _DWORD); // ebx
  unsigned int v16; // eax
  const struct _GUID *v17; // ecx
  void *v18; // eax
  char ItemExpandedState; // al
  int v20; // esi
  int v21; // edi
  void (__thiscall *v22)(_DWORD, int, _DWORD, unsigned int, int, _DWORD); // ebx
  CProperTreeHost *v23; // ecx
  unsigned int EnumFlags; // eax
  unsigned int v25; // [esp+0h] [ebp-3Ch]
  const char *v26; // [esp+4h] [ebp-38h]
  int v27; // [esp+8h] [ebp-34h]
  struct DirectUI::Value *v29; // [esp+14h] [ebp-28h] BYREF
  _BYTE v30[4]; // [esp+18h] [ebp-24h] BYREF
  void *v31; // [esp+1Ch] [ebp-20h] BYREF
  struct IShellItem *v32; // [esp+20h] [ebp-1Ch] BYREF
  void *ppv; // [esp+24h] [ebp-18h] BYREF
  struct IShellItem *v34[4]; // [esp+28h] [ebp-14h] BYREF
  int v35; // [esp+38h] [ebp-4h]

  v1 = this;
  Extent = DirectUI::Element::GetExtent(this, &v29);
  if ( Extent->cx )
  {
    if ( Extent->cy )
    {
      if ( !*((_BYTE *)v1 + 262) )
      {
        if ( *((_DWORD *)v1 + 70) )
        {
          v3 = *((_DWORD *)v1 + 64);
          if ( v3 )
          {
            v4 = *(void (__thiscall **)(_DWORD, int, int, int))(*(_DWORD *)v3 + 96);
            v5 = ShouldNavPaneShowAllFolders();
            v4(v4, v3, 8, v5 != 0 ? 0 : 8);
            ppv = (void *)CProperTreeHost::GetTopMargin(v1);
            if ( ppv )
            {
              v31 = 0;
              v35 = 0;
              v6 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)v1 + 64);
              v7 = **v6;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v31);
              if ( v7(v7, v6, &_GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d, &v31) >= 0 )
                (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v31 + 12))(
                  *(_DWORD *)(*(_DWORD *)v31 + 12),
                  v31,
                  ppv);
              v35 = -1;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v31);
            }
            if ( CProperTreeHost::_LoadOrInitExpandedState(v1) >= 0 )
            {
              appended = (void *)CProperTreeHost::_AppendHomeRoot((struct IShellItem **)v1);
              if ( (int)appended < 0 )
                wil::details::in1diag3::_Log_Hr(
                  (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
                  appended,
                  v25,
                  v26,
                  v27);
              if ( CProperTreeHost::_MaybeGetAppLocations(v1) >= 0 )
              {
                IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded(v1);
                v10 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int, _DWORD))(**((_DWORD **)v1 + 64) + 24);
                v11 = (void *)v10(
                                v10,
                                *((_DWORD *)v1 + 64),
                                *((_DWORD *)v1 + 82),
                                32,
                                IsAppLocationsExpanded ? 2 : 0,
                                0);
                if ( (int)v11 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
                    v11,
                    v25,
                    v26,
                    v27);
              }
              if ( CProperTreeHost::_MaybeGetBrowserNavigationRoot(v1) >= 0 )
              {
                ItemExpandedState = CProperTreeHost::_GetItemExpandedState(v1, *((struct IShellItem **)v1 + 83));
                v20 = *((_DWORD *)v1 + 64);
                v21 = ItemExpandedState != 0 ? 2 : 0;
                v22 = *(void (__thiscall **)(_DWORD, int, _DWORD, unsigned int, int, _DWORD))(*(_DWORD *)v20 + 24);
                EnumFlags = CProperTreeHost::_GetEnumFlags(v23);
                v22(v22, v20, *((_DWORD *)this + 83), EnumFlags, v21, 0);
                v1 = this;
              }
              v12 = 3;
              if ( CProperTreeHost::_ShouldShowNavigationRoots(v1) )
              {
                ppv = 0;
                v35 = 1;
                Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
                if ( SHCreateItemFromIDList(&c_idlDesktop, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                {
                  v13 = 3 - (ShouldNavPaneShowAllFolders() != 0);
                  v14 = (CProperTreeHost **)*((_DWORD *)v1 + 64);
                  v15 = (void (__thiscall *)(_DWORD, CProperTreeHost **, void *, unsigned int, int, _DWORD))*((_DWORD *)*v14 + 6);
                  v16 = CProperTreeHost::_GetEnumFlags(*v14);
                  v15(v15, v14, ppv, v16, v13, 0);
                  v1 = this;
                }
                if ( CProperTreeHost::_EnsureLibraries(v1) >= 0
                  && CProperTreeHost::_GetItemExpandedState(v1, *((struct IShellItem **)v1 + 77)) )
                {
                  CProperTreeHost::_ExpandItemInTree(v1, *((struct IShellItem **)v1 + 77), 2u);
                }
                v34[0] = 0;
                LOBYTE(v35) = 2;
                Microsoft::WRL::ComPtr<IItem>::InternalRelease(v34);
                if ( SHGetKnownFolderItem(
                       &FOLDERID_HomeGroup,
                       KF_FLAG_DEFAULT,
                       0,
                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       (void **)v34) >= 0
                  && ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, _BYTE *))v34[0]->lpVtbl->GetAttributes)(
                       v34[0]->lpVtbl->GetAttributes,
                       v34[0],
                       0x100000,
                       v30)
                  && CProperTreeHost::_GetItemExpandedState(v1, v34[0]) )
                {
                  CProperTreeHost::_ExpandItemInTree(v1, v34[0], 2u);
                }
                Microsoft::WRL::ComPtr<IItem>::InternalRelease(v34);
                v35 = -1;
                Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
                v12 = 3;
              }
              CProperTreeHost::_AppendAppNodes(v1);
              v32 = 0;
              v35 = 3;
              if ( !*((_BYTE *)v1 + 324) )
              {
                Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v32);
                if ( CProperTreeHost::_GetViewItem(v1, v17, (void **)&v32) >= 0 )
                {
                  if ( !ShouldNavPaneExpandToCurrentFolder()
                    && !CProperTreeHost::GetInitialExpand(v1)
                    && !CProperTreeHost::_IsRemovableAndNotInCFD(v1, v32) )
                  {
                    v12 = 16;
                  }
                  v18 = (void *)CProperTreeHost::_ExpandItemInTree(v1, v32, v12);
                  if ( (int)v18 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      (wil::details::in1diag3 *)"shell\\shell32\\propertreehost.cpp",
                      v18,
                      v25,
                      v26,
                      v27);
                }
              }
              v35 = -1;
              *((_BYTE *)v1 + 324) = 0;
              *((_BYTE *)v1 + 262) = 1;
              Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v32);
            }
          }
        }
      }
    }
  }
  DirectUI::Value::Release(v29);
}
