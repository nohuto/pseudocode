/*
 * XREFs of ?NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0F750
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A49892 (-_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?_StopCollection@CDefView@@AAEXXZ @ 0x698FFC94 (-_StopCollection@CDefView@@AAEXXZ.c)
 *     ?SaveViewState@CDefView@@UAGJXZ @ 0x699124B0 (-SaveViewState@CDefView@@UAGJXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39 (-IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_ReInitialize@CDefView@@AAEJXZ @ 0x69A50C09 (-_ReInitialize@CDefView@@AAEJXZ.c)
 *     _IDListsDifferOnlyByFilterOrStack@12 @ 0x69A52711 (_IDListsDifferOnlyByFilterOrStack@12.c)
 */

HRESULT __stdcall CDefView::NavigateToIDList(CDefView *this, const ITEMIDLIST *pidl2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  IUnknown **v5; // edx
  int (__stdcall *v6)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  HRESULT v7; // esi
  IUnknown **v8; // ecx
  int (__stdcall *v9)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  bool v10; // al
  int v12; // [esp+8h] [ebp-48h]
  size_t v13; // [esp+Ch] [ebp-44h]
  BOOL v14; // [esp+24h] [ebp-2Ch]
  IUnknown **v15; // [esp+24h] [ebp-2Ch]
  void *ppvOut; // [esp+28h] [ebp-28h] BYREF
  GUID Buf1; // [esp+2Ch] [ebp-24h] BYREF
  GUID Buf2; // [esp+3Ch] [ebp-14h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 107) & 0x20000) == 0 && *((_DWORD *)this + 191) && *((_DWORD *)this + 189) )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 13),
           (const GUID *const)&SID_DefViewNavigationManager,
           &_GUID_5d1e7c84_1596_49a2_a89f_4e3a431b0920,
           &ppvOut) < 0 )
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((LPCITEMIDLIST *)this + 96), pidl2, v3);
    }
    else
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, const ITEMIDLIST *, _DWORD))(*(_DWORD *)ppvOut + 12))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 12),
             ppvOut,
             pidl2,
             *((_DWORD *)this + 96));
      *((_DWORD *)this + 152) = 1;
      v14 = v4 == 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      v2 = v14;
    }
    if ( v2 )
    {
      if ( *((_DWORD *)this + 72) )
      {
        v5 = (IUnknown **)*((_DWORD *)this + 116);
        v15 = v5;
        if ( v5 )
        {
          Buf1 = FOLDERTYPEID_Generic;
          v6 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v5)[3].__vftable;
          if ( v6 == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v5, 0x5Eu, 0, &Buf1);
          else
            ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, GUID *))v6)(
              v6,
              v5,
              94,
              0,
              &Buf1);
          if ( IUnknown_SetIDList((_DWORD **)v15, (const struct _ITEMIDLIST_ABSOLUTE *)pidl2) < 0 )
            return -2147467259;
          v8 = (IUnknown **)*((_DWORD *)this + 116);
          Buf2 = FOLDERTYPEID_Generic;
          if ( v8 )
          {
            v9 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v8)[3].__vftable;
            if ( v9 == CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v8, 0x5Eu, 0, &Buf2);
            else
              ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, GUID *))v9)(
                v9,
                v8,
                94,
                0,
                &Buf2);
          }
          LODWORD(v13) = 16;
          v2 = memcmp(&Buf1, &Buf2, v13) == 0;
        }
      }
    }
  }
  v7 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 24));
    if ( !Pidl_Set((volatile __int32 *)this + 96, pidl2) )
      return -2147024882;
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 97);
    v7 = SHCreateItemFromIDList(pidl2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 97);
    if ( v7 >= 0 )
    {
      IUnknown_SetIDList(*((_DWORD ***)this + 191), (const struct _ITEMIDLIST_ABSOLUTE *)pidl2);
      v7 = IUnknown_SetIDList(*((_DWORD ***)this + 189), (const struct _ITEMIDLIST_ABSOLUTE *)pidl2);
      if ( v7 >= 0 )
      {
        v7 = IUnknown_SetIDList(*((_DWORD ***)this + 140), (const struct _ITEMIDLIST_ABSOLUTE *)pidl2);
        if ( v7 >= 0 )
        {
          if ( *((_DWORD *)this + 72) )
          {
            v7 = CDefView::_ReInitialize((CDefView *)((char *)this - 24));
            if ( v7 < 0 )
              goto LABEL_38;
          }
          else
          {
            *((_DWORD *)this + 123) |= 6u;
            v12 = *((_DWORD *)this + 71);
            *((_DWORD *)this + 119) = 1;
            v10 = 0;
            if ( (int)IUnknown_GetClassID(v12, &Buf1) >= 0 )
            {
              LODWORD(v13) = 16;
              if ( !memcmp(&Buf1, &CLSID_ControlPanelTasks, v13) )
                v10 = 1;
            }
            if ( *((_DWORD *)this + 162) || !v10 && !*((_DWORD *)this + 201) )
            {
              SetTimer(*((HWND *)this + 83), 0x3200000005uLL, 0, (TIMERPROC)HIDWORD(v13));
LABEL_38:
              *((_DWORD *)this + 107) |= 0x1000000u;
              if ( v7 >= 0 )
                *((_DWORD *)this + 121) = 0;
              return v7;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 24));
          CDefView::_CreateNewCollection((int)this - 24, 1, 0, 6);
          goto LABEL_38;
        }
      }
    }
  }
  return v7;
}
