/*
 * XREFs of ?_InitTree@CScopeDialog@@AAEJXZ @ 0x69A57B98
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAE_NW4ReportingKind@3@@Z @ 0x6998679E (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     _lambda_55f953177d9a46e2570b75510a6d1a2d_::operator() @ 0x699867B4 (_lambda_55f953177d9a46e2570b75510a6d1a2d_--operator().c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 *     ?CreateScopeTreeRootFilter@@YGJKW4SCOPE_DIALOG_OPTIONS@@PAPAUIShellItemFilter@@@Z @ 0x69A54FED (-CreateScopeTreeRootFilter@@YGJKW4SCOPE_DIALOG_OPTIONS@@PAPAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YGJKPAUIShellItem@@PAPAUIShellItemFilter@@@Z @ 0x69A5507A (-CreateSubQueryRootFilter@@YGJKPAUIShellItem@@PAPAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ @ 0x69A56A7A (-_CreateVirtualFolderRootItem@CScopeDialog@@AAEJXZ.c)
 *     ?_GetEnumFlags@CScopeDialog@@AAEKXZ @ 0x69A57742 (-_GetEnumFlags@CScopeDialog@@AAEKXZ.c)
 */

int __thiscall CScopeDialog::_InitTree(CScopeDialog *this)
{
  _DWORD *v2; // esi
  HRESULT Instance; // edi
  HWND DlgItem; // eax
  void *v5; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, _DWORD, tagRECT *, int); // ecx
  HWND *v7; // esi
  CScopeDialog *v8; // ecx
  CScopeDialog *v9; // esi
  int v10; // edx
  int (__thiscall *v11)(_DWORD, _DWORD, void *, CScopeDialog *, int, void *); // ecx
  int (__thiscall *v12)(_DWORD, _DWORD, void *, _DWORD); // ecx
  IUnknown *v13; // edx
  int (__thiscall *v14)(_DWORD, _DWORD, _DWORD, int, _DWORD, unsigned int); // ecx
  int (__thiscall *v15)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int v16; // ecx
  struct wil::ThreadErrorContext *v18; // [esp+0h] [ebp-60h]
  struct IShellItemFilter **v19; // [esp+4h] [ebp-5Ch]
  const struct DiagnosticsInfo *v20; // [esp+8h] [ebp-58h]
  _BYTE v21[12]; // [esp+10h] [ebp-50h] BYREF
  struct DiagnosticsInfo v22; // [esp+1Ch] [ebp-44h] BYREF
  const char *v23; // [esp+24h] [ebp-3Ch]
  __int16 v24; // [esp+28h] [ebp-38h]
  CScopeDialog *v25; // [esp+2Ch] [ebp-34h] BYREF
  LPITEMIDLIST ppidl; // [esp+30h] [ebp-30h] BYREF
  unsigned int v27; // [esp+34h] [ebp-2Ch] BYREF
  void *ppv; // [esp+38h] [ebp-28h] BYREF
  void *v29; // [esp+3Ch] [ebp-24h] BYREF
  tagRECT Rect; // [esp+40h] [ebp-20h] BYREF
  int v31; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v2 = (_DWORD *)((char *)this + 32);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0,
               1u,
               &_GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    Instance = (*(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(*(_DWORD *)*v2 + 16))(
                 *(_DWORD *)(*(_DWORD *)*v2 + 16),
                 *v2,
                 this != 0 ? (char *)this + 4 : 0,
                 (char *)this + 64);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
      if ( DlgItem )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        v22.cost = retaddr;
        v25 = this;
        v22.flags = (ULONG)"shell\\shell32\\scopedialog.cpp";
        v23 = "ScopeDialog_NSCInit";
        v24 = 1820;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
          `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
          0x80u);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v21);
        v31 = 0;
        v5 = lambda_55f953177d9a46e2570b75510a6d1a2d_::operator()(&v25);
        if ( (int)v5 < 0 )
          wil::details::ReportFeatureError(
            (int)v21,
            (int)v5,
            (wil::details *)0x9EA665,
            &v22,
            v18,
            (unsigned int)v19,
            v20);
        v31 = -1;
        wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v21);
        v6 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, tagRECT *, int))(**((_DWORD **)this + 8) + 12);
        Instance = v6(v6, *((_DWORD *)this + 8), *((_DWORD *)this + 6), &Rect, 504611017);
        if ( Instance >= 0 )
        {
          v7 = (HWND *)((char *)this + 40);
          Instance = IUnknown_GetWindow(*((IUnknown **)this + 8), (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v7, 0, 0, 0, 0, 0, 3u);
            SetFocus(*v7);
            if ( (*((_BYTE *)this + 44) & 2) != 0 )
            {
LABEL_20:
              if ( Instance >= 0 )
              {
                v16 = *((_DWORD *)this + 17);
                if ( v16 )
                  return (*(int (__thiscall **)(_DWORD, int, CScopeDialog *))(*(_DWORD *)v16 + 16))(
                           *(_DWORD *)(*(_DWORD *)v16 + 16),
                           v16,
                           this);
              }
              return Instance;
            }
            v9 = (CScopeDialog *)(CScopeDialog::_GetEnumFlags(v8) | 0x20);
            v25 = v9;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
              if ( Instance >= 0 )
              {
                v10 = *((_DWORD *)this + 11);
                v29 = 0;
                CreateScopeTreeRootFilter((int)v9, v10, &v29);
                v11 = *(int (__thiscall **)(_DWORD, _DWORD, void *, CScopeDialog *, int, void *))(**((_DWORD **)this + 8)
                                                                                                + 24);
                Instance = v11(v11, *((_DWORD *)this + 8), ppv, v25, 2, v29);
                if ( Instance >= 0 )
                {
                  v12 = *(int (__thiscall **)(_DWORD, _DWORD, void *, _DWORD))(**((_DWORD **)this + 8) + 60);
                  Instance = v12(v12, *((_DWORD *)this + 8), ppv, 0);
                }
                SafeRelease<IBrowserProgressSessionProvider>((int *)&v29);
                v9 = *(CScopeDialog **)(*(_DWORD *)ppv + 8);
                ((void (__thiscall *)(CScopeDialog *, void *))v9)(v9, ppv);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 44) & 8) != 0 )
                {
                  Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                  if ( Instance < 0 )
                    return Instance;
                  v13 = (IUnknown *)*((_DWORD *)this + 24);
                  v27 = 0;
                  CreateSubQueryRootFilter(v13, (int)v9, (void **)&v27, (struct IShellItem *)v18, v19);
                  v14 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int, _DWORD, unsigned int))(**((_DWORD **)this + 8)
                                                                                                + 24);
                  Instance = v14(v14, *((_DWORD *)this + 8), *((_DWORD *)this + 24), 224, 0, v27);
                  if ( Instance >= 0 )
                  {
                    v15 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 8) + 60);
                    Instance = v15(v15, *((_DWORD *)this + 8), *((_DWORD *)this + 24), 0);
                  }
                  SafeRelease<IBrowserProgressSessionProvider>((int *)&v27);
                }
                goto LABEL_20;
              }
            }
          }
        }
      }
    }
  }
  return Instance;
}
