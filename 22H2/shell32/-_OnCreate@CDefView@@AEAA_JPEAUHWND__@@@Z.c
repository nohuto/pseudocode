/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x18003E6A4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004C2F0 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CListViewHost_CreateInstance @ 0x180035D4C (CListViewHost_CreateInstance.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18003D850 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18003ECD0 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x1800501C0 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800909AC (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A6230 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x1800CC444 (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _lambda_bfcf30dcbffc083ecbdd94dd8f4c829a_::operator() @ 0x180121B78 (_lambda_bfcf30dcbffc083ecbdd94dd8f4c829a_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180200AF4 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?SetTileWidth@CDefView@@UEAAJH@Z @ 0x180212D00 (-SetTileWidth@CDefView@@UEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_OnCreate(CDefView *this, HWND a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  HRESULT Instance; // edi
  __int64 v7; // r8
  IUnknown **v8; // rsi
  HRESULT v9; // eax
  int v10; // edx
  LPVOID *ppv; // [rsp+20h] [rbp-29h]
  int v13[2]; // [rsp+30h] [rbp-19h] BYREF
  int v14; // [rsp+3Ch] [rbp-Dh]
  _QWORD v15[2]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v16[2]; // [rsp+50h] [rbp+7h] BYREF
  const char *v17; // [rsp+58h] [rbp+Fh]
  const char *v18; // [rsp+60h] [rbp+17h]
  __int16 v19; // [rsp+68h] [rbp+1Fh]
  HWND v20; // [rsp+70h] [rbp+27h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+5Fh]

  v20 = a2;
  *((_QWORD *)this + 79) = a2;
  *((_QWORD *)this + 83) = 0LL;
  *((_DWORD *)this + 164) = 0;
  *((_QWORD *)this + 81) = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v15[0] = this;
  v15[1] = &v20;
  *(_QWORD *)v16 = retaddr;
  v17 = "shell\\shell32\\defview.cpp";
  v18 = "FileExplorer_DefViewWindowInit";
  v19 = 1395;
  LOBYTE(v3) = 125;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    v4,
    v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
  v5 = lambda_bfcf30dcbffc083ecbdd94dd8f4c829a_::operator()(v15);
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (int)v13,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (unsigned int)v16,
      (const struct DiagnosticsInfo *)ppv);
  if ( *(_QWORD *)v13 )
    *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 163) + 112LL))(
               *((_QWORD *)this + 163),
               *((_QWORD *)this + 79));
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 163) + 304LL))(
                 *((_QWORD *)this + 163),
                 ((unsigned __int64)this + 352) & -(__int64)(this != 0LL),
                 (char *)this + 1312);
    if ( !(unsigned int)CDefView::_IsCollectionProvider(this)
      && Instance >= 0
      && !(unsigned int)CDefView::_ShouldSuppressCollection(this) )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 18),
             &IID_IListControlProvider,
             &GUID_16770868_239c_445b_a01d_f26c7fbbf26c,
             &ppvOut) < 0 )
      {
        if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 || !(unsigned int)CDefView::_UseItemsView(this) )
        {
          v8 = (IUnknown **)((char *)this + 1216);
        }
        else
        {
          v8 = (IUnknown **)((char *)this + 1216);
          Instance = CoCreateInstance(
                       &CLSID_ItemsView,
                       0LL,
                       1u,
                       &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                       (LPVOID *)this + 152);
          if ( Instance >= 0 )
          {
            *((_DWORD *)this + 200) |= 0x20000000u;
LABEL_18:
            v10 = *((_DWORD *)this + 306);
            if ( v10 )
              CDefView::SetTileWidth((CDefView *)((char *)this + 240), v10);
            if ( Instance >= 0 )
            {
              IUnknown_SetSite(*v8, (IUnknown *)this);
              Instance = ((__int64 (__fastcall *)(IUnknown *, HWND, unsigned __int64, _QWORD))(*v8)->lpVtbl[1].QueryInterface)(
                           *v8,
                           v20,
                           ((unsigned __int64)this + 328) & -(__int64)(this != 0LL),
                           *((_QWORD *)this + 163));
              if ( Instance >= 0 )
              {
                IUnknown_GetWindow(*v8, (HWND *)this + 80);
                CDefView::_UpdateColors(this);
              }
            }
            if ( ppvOut )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            return (__int64)Instance >> 31;
          }
        }
        v9 = CListViewHost_CreateInstance(
               *((struct IShellFolder2 **)this + 67),
               *((struct _ITEMIDLIST_ABSOLUTE **)this + 90),
               v7,
               (void **)v8);
      }
      else
      {
        v8 = (IUnknown **)((char *)this + 1216);
        v9 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (char *)this + 1216);
      }
      Instance = v9;
      goto LABEL_18;
    }
  }
  return (__int64)Instance >> 31;
}
