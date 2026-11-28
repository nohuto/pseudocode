/*
 * XREFs of ?LayoutInitialized@CControlPanelNavModuleInner@@UAGJXZ @ 0x69A0C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?CPL_GetCategoryOfPage@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAW4tagCPCAT@@@Z @ 0x698F751C (-CPL_GetCategoryOfPage@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAW4tagCPCAT@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AAEJ_N@Z @ 0x69B35883 (-_EnableSelectedCategoryLink@CControlPanelNavModuleInner@@AAEJ_N@Z.c)
 *     ?_GetIsSearchResults@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B359EC (-_GetIsSearchResults@CControlPanelNavModuleInner@@AAEJXZ.c)
 *     ?_IsAnimationAllowed@CControlPanelNavModuleInner@@AAE_NXZ @ 0x69B35A95 (-_IsAnimationAllowed@CControlPanelNavModuleInner@@AAE_NXZ.c)
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B35C7F (-_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B36381 (-_UpdateCategoryList@CControlPanelNavModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

HRESULT __thiscall CControlPanelNavModuleInner::LayoutInitialized(
        CControlPanelNavModuleInner *ecx0,
        CControlPanelNavModuleInner *this)
{
  IUnknown *v2; // eax
  bool v3; // zf
  int v4; // ecx
  HRESULT IsSearchResults; // ebx
  _DWORD **v6; // ecx
  void *v7; // eax
  IUnknown *v8; // ecx
  _DWORD **v9; // ecx
  LPITEMIDLIST v10; // ecx
  size_t v12; // [esp+3Ch] [ebp-3Ch]
  LPITEMIDLIST ppidl; // [esp+50h] [ebp-28h] BYREF
  IUnknown *punk; // [esp+54h] [ebp-24h] BYREF
  void *ppvOut; // [esp+58h] [ebp-20h] BYREF
  void *v16; // [esp+5Ch] [ebp-1Ch] BYREF
  _BYTE Buf1[20]; // [esp+60h] [ebp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_ControlPanel_NavPane_Init_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Buf1);
  if ( !*((_BYTE *)this + 33) )
  {
    *((_BYTE *)this + 34) = CControlPanelNavModuleInner::_IsAnimationAllowed(ecx0);
    *((_BYTE *)this + 33) = 1;
  }
  if ( !*((_BYTE *)this + 37)
    && IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, LPITEMIDLIST *))(*(_DWORD *)ppvOut + 16))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 16),
           ppvOut,
           &ppidl) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, LPITEMIDLIST, void *, int, IUnknown **))(*(_DWORD *)&ppidl->mkid.cb + 28))(
             *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 28),
             ppidl,
             ppvOut,
             -1,
             &punk) >= 0 )
      {
        v2 = punk;
        *((_BYTE *)this + 37) = 1;
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v2->Release)(v2->Release, v2);
      }
      (*(void (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 8))(
        *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 8),
        ppidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  v3 = *((_DWORD *)this + 14) == 0;
  *((_DWORD *)this + 7) = *((_DWORD *)this + 6);
  if ( !v3 )
  {
    CControlPanelNavModuleInner::_EnableSelectedCategoryLink((CControlPanelNavModuleInner *)((char *)this - 144), 1);
    *((_DWORD *)this + 14) = 0;
  }
  IsSearchResults = IUnknown_QueryService(
                      *((IUnknown **)this - 1),
                      &IID_IFolderView,
                      &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                      &v16);
  if ( IsSearchResults >= 0 )
  {
    IsSearchResults = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v16 + 20))(
                        *(_DWORD *)(*(_DWORD *)v16 + 20),
                        v16,
                        &_GUID_0000010c_0000_0000_c000_000000000046,
                        &ppvOut);
    if ( IsSearchResults < 0 )
    {
LABEL_33:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
      goto LABEL_34;
    }
    IsSearchResults = (*(int (__thiscall **)(_DWORD, void *, _BYTE *))(*(_DWORD *)ppvOut + 12))(
                        *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                        ppvOut,
                        Buf1);
    if ( IsSearchResults >= 0 )
    {
      LODWORD(v12) = 16;
      *((_BYTE *)this + 35) = 0;
      if ( memcmp(Buf1, &CLSID_ControlPanel, v12) )
      {
        v8 = (IUnknown *)*((_DWORD *)this - 1);
        *((_DWORD *)this + 10) = -1;
        *((_DWORD *)this + 6) = 2;
        GetWindowFromSite(v8, (HWND *)&punk);
        v9 = (_DWORD **)ppvOut;
        *((_DWORD *)this + 5) = punk;
        if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, LPITEMIDLIST *))**v9)(
               **v9,
               v9,
               &_GUID_9c708890_41f3_43f2_98d7_b610256ed61c,
               &ppidl) < 0 )
        {
LABEL_29:
          if ( IsSearchResults >= 0 )
          {
            IsSearchResults = CControlPanelNavModuleInner::_GetIsSearchResults((CControlPanelNavModuleInner *)((char *)this - 144));
            if ( IsSearchResults >= 0 )
              IsSearchResults = CControlPanelNavModuleInner::_ShowElementsForMode((CControlPanelNavModuleInner *)((char *)this - 144));
          }
          goto LABEL_32;
        }
        v10 = ppidl;
        *((_BYTE *)this + 35) = 1;
        if ( (*(int (__thiscall **)(_DWORD, LPITEMIDLIST, IUnknown **))(*(_DWORD *)&v10->mkid.cb + 12))(
               *(_DWORD *)(*(_DWORD *)&v10->mkid.cb + 12),
               v10,
               &punk) >= 0 )
        {
          CControlPanelNavModuleInner::_UpdateAppletModeLinks(
            (CControlPanelNavModuleInner *)((char *)this - 144),
            (struct CControlPanelNavLinks *)punk);
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
        }
        v7 = ppidl;
LABEL_28:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        goto LABEL_29;
      }
      v6 = (_DWORD **)ppvOut;
      *((_DWORD *)this + 6) = 1;
      IsSearchResults = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**v6)(
                          **v6,
                          v6,
                          &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &punk);
      if ( IsSearchResults >= 0 )
      {
        IsSearchResults = SHGetIDListFromObject(punk, &ppidl);
        if ( IsSearchResults >= 0 )
        {
          IsSearchResults = CPL_GetCategoryOfPage(ppidl, (unsigned int *)this + 10);
          if ( IsSearchResults >= 0 )
            IsSearchResults = CControlPanelNavModuleInner::_UpdateCategoryList(
                                (CControlPanelNavModuleInner *)((char *)this - 144),
                                (const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
          CoTaskMemFree(ppidl);
        }
        v7 = punk;
        goto LABEL_28;
      }
    }
LABEL_32:
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    goto LABEL_33;
  }
LABEL_34:
  if ( *((_DWORD *)this + 6) != *((_DWORD *)this + 7) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      return IsSearchResults;
    McTemplateU0q_EtwEventWriteTransfer(*((_DWORD *)this + 6));
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)Shell32_ControlPanel_NavPane_Init_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Buf1);
  return IsSearchResults;
}
