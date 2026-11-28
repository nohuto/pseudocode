/*
 * XREFs of ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA296E
 * Callers:
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ @ 0x69CA2424 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CManageLibraryLocationBase::_SetUpExplorerBrowser(IUnknown *punkSite)
{
  HRESULT Window; // esi
  IUnknown *v3; // ebx
  int (__thiscall *v4)(_DWORD, IUnknown_vtbl *, LPITEMIDLIST, _DWORD); // ecx
  UINT v5; // eax
  int (__thiscall *v6)(_DWORD, IUnknown_vtbl *, WCHAR *); // ecx
  int (__thiscall *v7)(_DWORD, IUnknown_vtbl *, GUID *, IUnknown *); // ecx
  HWND phwnd; // [esp+Ch] [ebp-214h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+14h] [ebp-20Ch] BYREF

  Window = 0;
  v3 = punkSite + 79;
  if ( !punkSite[79].__vftable )
  {
    Window = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int))punkSite[78].QueryInterface + 11))(
               *((_DWORD *)punkSite[78].QueryInterface + 11),
               punkSite[78].__vftable,
               1);
    if ( Window >= 0 )
    {
      Window = IUnknown_SetSite((IUnknown *)punkSite[78].__vftable, punkSite);
      if ( Window >= 0 )
      {
        Window = IUnknown_GetWindow((IUnknown *)punkSite[78].__vftable, &phwnd);
        if ( Window >= 0 )
        {
          SetWindowPos(phwnd, 0, 0, 0, 0, 0, 3u);
          Window = SHParseDisplayName(
                     L"shell:::{d84fa0c2-b0b3-4470-9345-75db0ec5a83a},ChildCLSID={2965e715-eb66-4719-b53f-1672673bbefa}&Sh"
                      "owAll=TRUE&NoChildDropTarget=TRUE&CustomContextMenu=TRUE",
                     0,
                     &ppidl,
                     0,
                     0);
          if ( Window >= 0 )
          {
            v4 = (int (__thiscall *)(_DWORD, IUnknown_vtbl *, LPITEMIDLIST, _DWORD))*((_DWORD *)punkSite[78].QueryInterface
                                                                                    + 13);
            Window = v4(v4, punkSite[78].__vftable, ppidl, 0);
            if ( Window >= 0 )
            {
              v5 = ((int (__thiscall *)(IUnknown *))punkSite->__vftable[5].Release)(punkSite);
              LoadStringW(g_hinst, v5, Buffer, 260);
              v6 = (int (__thiscall *)(_DWORD, IUnknown_vtbl *, WCHAR *))*((_DWORD *)punkSite[78].QueryInterface + 7);
              Window = v6(v6, punkSite[78].__vftable, Buffer);
              if ( Window >= 0 )
              {
                v7 = (int (__thiscall *)(_DWORD, IUnknown_vtbl *, GUID *, IUnknown *))*((_DWORD *)punkSite[78].QueryInterface
                                                                                      + 17);
                Window = v7(v7, punkSite[78].__vftable, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, punkSite + 80);
                if ( Window >= 0 )
                {
                  Window = ((int (__thiscall *)(IUnknown *))punkSite->__vftable[4].QueryInterface)(punkSite);
                  if ( Window >= 0 )
                    Window = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, GUID *, IUnknown *))punkSite[80].QueryInterface
                              + 5))(
                               *((_DWORD *)punkSite[80].QueryInterface + 5),
                               punkSite[80].__vftable,
                               &_GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
                               v3);
                }
              }
            }
            CoTaskMemFree(ppidl);
          }
        }
      }
    }
  }
  return Window;
}
