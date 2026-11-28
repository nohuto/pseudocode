/*
 * XREFs of ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180513DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180032984 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     INamedPropertyStore_GetString @ 0x1800D0FBC (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1801DE474 (-_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1801FFAF0 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x18024F8E4 (SHOpenOrGetWebBrowserAppForItem.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x18037E7C4 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180514178 (-IUnknown_SetNavPaneSelection@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18051429C (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1805144D8 (-_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@AEBU_GUID@@P.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1805147DC (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x180514BEC (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CExecuteOpenSearchDescription::Execute(CExecuteOpenSearchDescription *this)
{
  const struct _GUID *v2; // r8
  unsigned int v3; // r15d
  int SelectedItem; // ebx
  unsigned int v5; // edi
  CExecuteOpenSearchDescription *v6; // rcx
  const struct _GUID *v7; // r8
  void *v8; // rcx
  __int64 v9; // rcx
  HWND hWnd; // [rsp+30h] [rbp-50h] BYREF
  struct IUnknown *v12; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  struct IShellItem *v14; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v15; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v16; // [rsp+58h] [rbp-28h] BYREF
  struct ILocationDescription *v17; // [rsp+60h] [rbp-20h] BYREF
  struct IShellItem *v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 *v19; // [rsp+70h] [rbp-10h] BYREF

  IUnknown_GetParentWindow(*((struct IUnknown **)this - 1), (HWND *)this + 12);
  v3 = CExecuteCommandBase::_SelectionCount((CExecuteOpenSearchDescription *)((char *)this - 16));
  SelectedItem = -2147467259;
  v5 = 0;
  if ( !v3 )
    goto LABEL_34;
  do
  {
    v18 = 0LL;
    SelectedItem = CExecuteCommandBase::_GetSelectedItem(
                     (CExecuteOpenSearchDescription *)((char *)this - 16),
                     v5,
                     v2,
                     (void **)&v18);
    if ( SelectedItem >= 0 )
    {
      v17 = 0LL;
      SelectedItem = CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(v6, v18, v7, (void **)&v17);
      if ( SelectedItem >= 0 )
      {
        v19 = 0LL;
        SelectedItem = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 **))(*(_QWORD *)v17 + 192LL))(
                         v17,
                         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         &v19);
        if ( SelectedItem >= 0 )
        {
          pv = 0LL;
          SelectedItem = INamedPropertyStore_GetString(v19, (__int64)L"OpenSearchShortName", (PWSTR *)&pv);
          v8 = pv;
          if ( SelectedItem < 0 || !*(_WORD *)pv )
          {
            pv = 0LL;
            CoTaskMemFree(v8);
            SelectedItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v18->lpVtbl->GetDisplayName)(
                             v18,
                             2147684353LL,
                             &pv);
            v8 = pv;
          }
          if ( SelectedItem >= 0 )
          {
            LODWORD(v12) = 0;
            v14 = 0LL;
            SelectedItem = CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
                             (CExecuteOpenSearchDescription *)v8,
                             v17,
                             (const unsigned __int16 *)v8,
                             (int *)&v12,
                             &v14);
            if ( SelectedItem >= 0 )
            {
              v16 = 0LL;
              if ( !(_DWORD)v12 )
              {
                SelectedItem = CExecuteOpenSearchDescription::_CreateFavorite(
                                 (CExecuteOpenSearchDescription *)((char *)this - 16),
                                 v14,
                                 &v16);
                WinSqmIncrementDWORD(0LL, 5061LL, 1LL);
              }
              if ( SelectedItem >= 0 && !v5 )
              {
                v15 = 0LL;
                if ( (int)IUnknown_QueryShellBrowser(
                            *((struct IUnknown **)this - 1),
                            &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                            (void **)&v15) < 0 )
                  goto LABEL_18;
                if ( v16 )
                  IUnknown_SetNavPaneSelection(v15, v16);
                SelectedItem = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem *, __int64))v15->lpVtbl[1].QueryInterface)(
                                 v15,
                                 v14,
                                 1LL);
                if ( SelectedItem < 0 )
                {
LABEL_18:
                  v12 = 0LL;
                  SelectedItem = SHOpenOrGetWebBrowserAppForItem(v9, (IUnknown *)v14, &v12);
                  if ( SelectedItem >= 0 )
                  {
                    if ( ((int (__fastcall *)(struct IUnknown *, HWND *))v12->lpVtbl[12].AddRef)(v12, &hWnd) >= 0 )
                      SetForegroundWindow(hWnd);
                    if ( v16 )
                      IUnknown_SetNavPaneSelection(v12, v16);
                  }
                  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
              }
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v14);
            v8 = pv;
          }
          pv = 0LL;
          CoTaskMemFree(v8);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
    ++v5;
  }
  while ( v5 < v3 );
  if ( SelectedItem < 0 && SelectedItem != -2147023673 && SelectedItem != -2144927744 )
  {
LABEL_34:
    CExecuteOpenSearchDescription::_ShowErrorDialog((CExecuteOpenSearchDescription *)((char *)this - 16), SelectedItem);
    return 1;
  }
  return (unsigned int)SelectedItem;
}
