/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x180229240
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180229C94 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromIDList @ 0x18007D360 (SHCreateItemFromIDList.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A6230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_ed7d374fb52c6065751396790e64e3f6_::operator() @ 0x1802259AC (_lambda_ed7d374fb52c6065751396790e64e3f6_--operator().c)
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x180225D2C (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x180225DE4 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180227D6C (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CScopeDialog@@AEAAKXZ @ 0x180228CDC (-_GetEnumFlags@CScopeDialog@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v2; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  bool v5; // dl
  int v6; // eax
  HWND *v7; // r14
  CScopeDialog *v8; // rcx
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rcx
  CScopeDialog *v13; // [rsp+40h] [rbp-29h] BYREF
  int v14[2]; // [rsp+48h] [rbp-21h] BYREF
  int v15; // [rsp+54h] [rbp-15h]
  unsigned int v16[2]; // [rsp+58h] [rbp-11h] BYREF
  const char *v17; // [rsp+60h] [rbp-9h]
  const char *v18; // [rsp+68h] [rbp-1h]
  __int16 v19; // [rsp+70h] [rbp+7h]
  void *v20; // [rsp+78h] [rbp+Fh] BYREF
  void *v21; // [rsp+80h] [rbp+17h] BYREF
  struct IShellItemFilter *v22; // [rsp+88h] [rbp+1Fh] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp+27h] BYREF
  tagRECT Rect; // [rsp+98h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = (IUnknown **)((char *)this + 64);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v2)->lpVtbl[1].AddRef)(
                 *v2,
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                 (char *)this + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
      if ( DlgItem )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        v13 = this;
        *(_QWORD *)v16 = retaddr;
        v17 = "shell\\shell32\\scopedialog.cpp";
        v18 = "ScopeDialog_NSCInit";
        v19 = 1820;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
          1u,
          0x80u);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v14, v5);
        v6 = lambda_ed7d374fb52c6065751396790e64e3f6_::operator()((__int64)&v13);
        if ( v6 < 0 )
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v6,
            (__int64)v14,
            (struct wil::ThreadErrorContext *)0x9EA665,
            (__int64)v16);
        if ( *(_QWORD *)v14 )
          *(_DWORD *)(*(_QWORD *)v14 + 16LL) = v15;
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v2)->lpVtbl[1].QueryInterface)(
                     *v2,
                     *((_QWORD *)this + 6),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v7 = (HWND *)((char *)this + 80);
          Instance = IUnknown_GetWindow(*v2, (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v7, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v7);
            if ( (*((_BYTE *)this + 88) & 2) != 0 )
            {
LABEL_22:
              if ( Instance >= 0 )
              {
                v11 = *((_QWORD *)this + 17);
                if ( v11 )
                  return (unsigned int)(*(__int64 (__fastcall **)(__int64, CScopeDialog *))(*(_QWORD *)v11 + 32LL))(
                                         v11,
                                         this);
              }
              return (unsigned int)Instance;
            }
            v9 = CScopeDialog::_GetEnumFlags(v8) | 0x20;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v21);
              if ( Instance >= 0 )
              {
                v20 = 0LL;
                CreateScopeTreeRootFilter(v9, *((_DWORD *)this + 22), &v20);
                Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, __int64, void *))(*v2)->lpVtbl[2].QueryInterface)(
                             *v2,
                             v21,
                             v9,
                             2LL,
                             v20);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                               *v2,
                               v21,
                               0LL);
                SafeRelease<IUpdatableItemSet>((__int64 *)&v20);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 88) & 8) != 0 )
                {
                  Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                  if ( Instance < 0 )
                    return (unsigned int)Instance;
                  v22 = 0LL;
                  CreateSubQueryRootFilter(v10, *((IUnknown **)this + 23), &v22);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, struct IShellItemFilter *))(*v2)->lpVtbl[2].QueryInterface)(
                               *v2,
                               *((_QWORD *)this + 23),
                               224LL,
                               0LL,
                               v22);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                                 *v2,
                                 *((_QWORD *)this + 23),
                                 0LL);
                  SafeRelease<IUpdatableItemSet>((__int64 *)&v22);
                }
                goto LABEL_22;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
