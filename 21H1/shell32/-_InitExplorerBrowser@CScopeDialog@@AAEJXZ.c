/*
 * XREFs of ?_InitExplorerBrowser@CScopeDialog@@AAEJXZ @ 0x69A578EA
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AAEXXZ @ 0x69A58361 (-_OnInitDlg@CScopeDialog@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetupColumns@CScopeDialog@@AAEJPAUIFolderView2@@@Z @ 0x69A58AEB (-_SetupColumns@CScopeDialog@@AAEJPAUIFolderView2@@@Z.c)
 */

HRESULT __thiscall CScopeDialog::_InitExplorerBrowser(CScopeDialog *this)
{
  IUnknown **v2; // esi
  HRESULT Instance; // edi
  int v4; // ecx
  HWND DlgItem; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, HWND, _DWORD); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, WCHAR *); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, GUID *, struct IFolderView2 **); // ecx
  int v9; // ecx
  HLOCAL hMem; // [esp+5Ch] [ebp-F8h] BYREF
  HWND hWnd; // [esp+60h] [ebp-F4h] BYREF
  struct IFolderView2 *v13; // [esp+64h] [ebp-F0h] BYREF
  void *v14; // [esp+68h] [ebp-ECh] BYREF
  _DWORD v15[2]; // [esp+6Ch] [ebp-E8h] BYREF
  tagRECT Rect; // [esp+74h] [ebp-E0h] BYREF
  WCHAR Buffer[102]; // [esp+84h] [ebp-D0h] BYREF

  v2 = (IUnknown **)((char *)this + 28);
  Instance = CoCreateInstance(
               &CLSID_ExplorerBrowser,
               0,
               3u,
               &_GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
               (LPVOID *)this + 7);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite(*v2, (IUnknown *)this);
    hWnd = GetDlgItem(*((HWND *)this + 6), 258);
    if ( hWnd )
    {
      Instance = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, int))(*v2)->__vftable[3].Release)(
                   (*v2)->__vftable[3].Release,
                   *v2,
                   1);
      if ( Instance >= 0 )
      {
        GetWindowRect(hWnd, &Rect);
        MapWindowPoints(0, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        v4 = *((_DWORD *)this + 7);
        v15[0] = 4;
        v15[1] = 290455617;
        Instance = (*(int (__thiscall **)(_DWORD, int, _DWORD, tagRECT *, _DWORD *))(*(_DWORD *)v4 + 12))(
                     *(_DWORD *)(*(_DWORD *)v4 + 12),
                     v4,
                     *((_DWORD *)this + 6),
                     &Rect,
                     v15);
        if ( Instance >= 0 )
        {
          Instance = IUnknown_GetWindow(*((IUnknown **)this + 7), (HWND *)this + 9);
          if ( Instance >= 0 )
          {
            DlgItem = GetDlgItem(*((HWND *)this + 6), (*((_DWORD *)this + 11) & 0x20) != 0 ? 256 : 259);
            SetWindowPos(*((HWND *)this + 9), DlgItem, 0, 0, 0, 0, 3u);
            Instance = SHParseDisplayName(
                         L"shell:::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={2965e715-eb66-4719-b53f-1672673bbefa"
                          "}&ShowAll=TRUE&NoChildDropTarget=TRUE",
                         0,
                         (LPITEMIDLIST *)&hWnd,
                         0,
                         0);
            if ( Instance >= 0 )
            {
              v6 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, _DWORD))(**((_DWORD **)this + 7) + 52);
              Instance = v6(v6, *((_DWORD *)this + 7), hWnd, 0);
              if ( Instance >= 0 )
              {
                LoadStringW(g_hinst, 0x8052u, Buffer, 100);
                v7 = *(int (__thiscall **)(_DWORD, _DWORD, WCHAR *))(**((_DWORD **)this + 7) + 28);
                Instance = v7(v7, *((_DWORD *)this + 7), Buffer);
                if ( Instance >= 0 )
                {
                  v8 = *(int (__thiscall **)(_DWORD, _DWORD, GUID *, struct IFolderView2 **))(**((_DWORD **)this + 7)
                                                                                            + 68);
                  Instance = v8(v8, *((_DWORD *)this + 7), &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v13);
                  if ( Instance >= 0 )
                  {
                    Instance = ((int (__thiscall *)(HRESULT (__stdcall *)(IFolderView2 *, const IID *const, void **), struct IFolderView2 *, GUID *, char *))v13->lpVtbl->GetFolder)(
                                 v13->lpVtbl->GetFolder,
                                 v13,
                                 &_GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
                                 (char *)this + 60);
                    if ( Instance >= 0 )
                    {
                      Instance = CScopeDialog::_SetupColumns(this, v13);
                      if ( Instance >= 0 )
                      {
                        Instance = TResourceStringAllocCopyEx<unsigned short *>(
                                     g_hinst,
                                     Instance,
                                     v9,
                                     ResourceStringAllocCopyExLocalAlloc,
                                     v9,
                                     &hMem);
                        if ( Instance >= 0 )
                        {
                          Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 7))(
                                       ***((_DWORD ***)this + 7),
                                       *((_DWORD *)this + 7),
                                       &_GUID_95a391c5_9ed4_4c28_8401_ab9e06719e11,
                                       &v14);
                          if ( Instance >= 0 )
                          {
                            Instance = (*(int (__thiscall **)(_DWORD, void *, HLOCAL))(*(_DWORD *)v14 + 12))(
                                         *(_DWORD *)(*(_DWORD *)v14 + 12),
                                         v14,
                                         hMem);
                            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(
                              *(_DWORD *)(*(_DWORD *)v14 + 8),
                              v14);
                          }
                          LocalFree(hMem);
                        }
                      }
                    }
                    ((void (__thiscall *)(ULONG (__stdcall *)(IFolderView2 *), struct IFolderView2 *))v13->lpVtbl->Release)(
                      v13->lpVtbl->Release,
                      v13);
                  }
                }
              }
              CoTaskMemFree(hWnd);
            }
          }
        }
      }
    }
  }
  return Instance;
}
