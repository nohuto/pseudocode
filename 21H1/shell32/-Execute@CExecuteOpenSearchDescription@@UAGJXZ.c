/*
 * XREFs of ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B4092 (-IUnknown_QueryShellBrowser@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x69A1F0DB (-_GetSelectedItem@CExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z.c)
 *     _SHOpenOrGetWebBrowserAppForItem@12 @ 0x69A7555F (_SHOpenOrGetWebBrowserAppForItem@12.c)
 *     ?_SelectionCount@CExecuteCommandBase@@IAEKXZ @ 0x69B609AC (-_SelectionCount@CExecuteCommandBase@@IAEKXZ.c)
 *     ?IUnknown_SetNavPaneSelection@@YGJPAUIUnknown@@PAUIShellItem@@@Z @ 0x69C9BB7E (-IUnknown_SetNavPaneSelection@@YGJPAUIUnknown@@PAUIShellItem@@@Z.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69C9BC3F (-_CreateFavorite@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C9BDBA (-_GetLocationDescriptionForItem@CExecuteOpenSearchDescription@@AAEJPAUIShellItem@@ABU_GUID@@PAPA.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGPAHPAPAUIShellItem@@@Z @ 0x69C9BFB7 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGP.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AAEJJ@Z @ 0x69C9C2F1 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AAEJJ@Z.c)
 */

HRESULT __stdcall CExecuteOpenSearchDescription::Execute(CExecuteOpenSearchDescription *this)
{
  CExecuteCommandBase *v1; // esi
  HRESULT SelectedItem; // edi
  unsigned int v3; // ebx
  CExecuteOpenSearchDescription *v4; // ecx
  unsigned __int16 *v5; // eax
  int v6; // ecx
  void *v8; // [esp-4h] [ebp-58h]
  struct _GUID *v9; // [esp+0h] [ebp-54h]
  struct IShellItem *v10; // [esp+4h] [ebp-50h]
  unsigned int v11; // [esp+10h] [ebp-44h]
  int v12; // [esp+1Ch] [ebp-38h] BYREF
  HWND hWnd; // [esp+20h] [ebp-34h] BYREF
  void *v14; // [esp+24h] [ebp-30h] BYREF
  struct IShellItem *v15; // [esp+28h] [ebp-2Ch] BYREF
  struct ILocationDescription *v16; // [esp+2Ch] [ebp-28h] BYREF
  struct IShellItem *v17; // [esp+30h] [ebp-24h] BYREF
  struct _GUID v18; // [esp+34h] [ebp-20h] BYREF
  int v19; // [esp+50h] [ebp-4h]

  IUnknown_GetParentWindow(*((IUnknown **)this - 1), (HWND *)this + 16);
  v1 = (CExecuteOpenSearchDescription *)((char *)this - 8);
  v11 = CExecuteCommandBase::_SelectionCount((CExecuteOpenSearchDescription *)((char *)this - 8));
  SelectedItem = -2147467259;
  v3 = 0;
  if ( !v11 )
    goto LABEL_34;
  do
  {
    v15 = 0;
    v19 = 0;
    SelectedItem = CExecuteCommandBase::_GetSelectedItem(v1, v3, 0, (void **)&v15);
    if ( SelectedItem >= 0 )
    {
      v16 = 0;
      LOBYTE(v19) = 1;
      SelectedItem = CExecuteOpenSearchDescription::_GetLocationDescriptionForItem(
                       v4,
                       v15,
                       (const struct _GUID *)v4,
                       (void **)&v16);
      if ( SelectedItem >= 0 )
      {
        v14 = 0;
        LOBYTE(v19) = 2;
        SelectedItem = (*(int (__thiscall **)(_DWORD, struct ILocationDescription *, GUID *, void **))(*(_DWORD *)v16 + 96))(
                         *(_DWORD *)(*(_DWORD *)v16 + 96),
                         v16,
                         &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         &v14);
        if ( SelectedItem >= 0 )
        {
          *(_DWORD *)&v18.Data4[4] = 0;
          LOBYTE(v19) = 3;
          SelectedItem = INamedPropertyStore_GetString(
                           (int *)v14,
                           (unsigned int)L"OpenSearchShortName",
                           (PWSTR *)&v18.Data4[4]);
          v5 = *(unsigned __int16 **)&v18.Data4[4];
          if ( SelectedItem < 0 || !**(_WORD **)&v18.Data4[4] )
          {
            v8 = *(void **)&v18.Data4[4];
            *(_DWORD *)&v18.Data4[4] = 0;
            CoTaskMemFree(v8);
            SelectedItem = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, unsigned __int8 *))v15->lpVtbl->GetDisplayName)(
                             v15->lpVtbl->GetDisplayName,
                             v15,
                             -2147282943,
                             &v18.Data4[4]);
            v5 = *(unsigned __int16 **)&v18.Data4[4];
          }
          if ( SelectedItem >= 0 )
          {
            v12 = 0;
            *(_DWORD *)v18.Data4 = 0;
            LOBYTE(v19) = 4;
            SelectedItem = CExecuteOpenSearchDescription::_SaveLocationAsSearchConnector(
                             (CExecuteOpenSearchDescription *)&v12,
                             v16,
                             v5,
                             &v12,
                             (struct IShellItem **)v18.Data4);
            if ( SelectedItem >= 0 )
            {
              v17 = 0;
              LOBYTE(v19) = 5;
              if ( !v12 )
              {
                SelectedItem = CExecuteOpenSearchDescription::_CreateFavorite(
                                 (CExecuteOpenSearchDescription *)((char *)this - 8),
                                 *(struct IShellItem **)v18.Data4,
                                 &v17);
                WinSqmIncrementDWORD(0, 5061, 1);
              }
              if ( SelectedItem >= 0 && !v3 )
              {
                v18.Data1 = 0;
                LOBYTE(v19) = 6;
                if ( IUnknown_QueryShellBrowser(
                       (struct IUnknown *)&_GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                       *((IUnknown **)this - 1),
                       &v18,
                       v9,
                       (void **)&v10->lpVtbl) < 0 )
                  goto LABEL_18;
                if ( v17 )
                  IUnknown_SetNavPaneSelection((struct IUnknown *)v9, v10);
                SelectedItem = (*(int (__thiscall **)(_DWORD, unsigned int, _DWORD, int))(*(_DWORD *)v18.Data1 + 12))(
                                 *(_DWORD *)(*(_DWORD *)v18.Data1 + 12),
                                 v18.Data1,
                                 *(_DWORD *)v18.Data4,
                                 1);
                if ( SelectedItem < 0 )
                {
LABEL_18:
                  *(_DWORD *)&v18.Data2 = 0;
                  LOBYTE(v19) = 7;
                  SelectedItem = SHOpenOrGetWebBrowserAppForItem(v6, *(IUnknown **)v18.Data4, &v18.Data2);
                  if ( SelectedItem >= 0 )
                  {
                    if ( (*(int (__thiscall **)(_DWORD, _DWORD, HWND *))(**(_DWORD **)&v18.Data2 + 148))(
                           *(_DWORD *)(**(_DWORD **)&v18.Data2 + 148),
                           *(_DWORD *)&v18.Data2,
                           &hWnd) >= 0 )
                      SetForegroundWindow(hWnd);
                    if ( v17 )
                      IUnknown_SetNavPaneSelection((struct IUnknown *)v9, v10);
                  }
                  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v18.Data2);
                }
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v18);
              }
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18.Data4);
            v5 = *(unsigned __int16 **)&v18.Data4[4];
          }
          LOBYTE(v19) = 8;
          *(_DWORD *)&v18.Data4[4] = 0;
          CoTaskMemFree(v5);
        }
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
        v1 = (CExecuteOpenSearchDescription *)((char *)this - 8);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
    }
    v19 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
    ++v3;
  }
  while ( v3 < v11 );
  if ( SelectedItem < 0 && SelectedItem != -2147023673 && SelectedItem != -2144927744 )
  {
LABEL_34:
    CExecuteOpenSearchDescription::_ShowErrorDialog(v1, SelectedItem);
    return 1;
  }
  return SelectedItem;
}
