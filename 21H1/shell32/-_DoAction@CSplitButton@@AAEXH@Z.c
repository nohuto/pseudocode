/*
 * XREFs of ?_DoAction@CSplitButton@@AAEXH@Z @ 0x69B61843
 * Callers:
 *     ?DefaultAction@CSplitButton@@UAEJXZ @ 0x69B60F60 (-DefaultAction@CSplitButton@@UAEJXZ.c)
 *     ?OnEvent@CSplitButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B613A0 (-OnEvent@CSplitButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KPAK@Z @ 0x69959E46 (-_GetAttributesFromFolderAndIDList@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@KP.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GDelayedInvokeCommand@@QAEPAXI@Z @ 0x69B60DA4 (--_GDelayedInvokeCommand@@QAEPAXI@Z.c)
 *     ??_GDelayedInvokeMenu@@QAEPAXI@Z @ 0x69B60DFF (--_GDelayedInvokeMenu@@QAEPAXI@Z.c)
 *     ?s_CreateInstance@CCommandButtonSite@@SGJPAUIUnknown@@PAUHWND__@@UtagRECT@@ABU_GUID@@PAPAX@Z @ 0x69B61F25 (-s_CreateInstance@CCommandButtonSite@@SGJPAUIUnknown@@PAUHWND__@@UtagRECT@@ABU_GUID@@PAPAX@Z.c)
 *     ?ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z @ 0x69BB5657 (-ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z.c)
 *     ?DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z @ 0x69CB284A (-DUI_GetElementScreenBounds@@YGJPAVElement@DirectUI@@PAUtagRECT@@@Z.c)
 */

void __thiscall CSplitButton::_DoAction(IUnknown **this, IBindCtx_vtbl *a2)
{
  CSplitButton *v2; // edi
  struct IShellFolder *v3; // ecx
  const ITEMIDLIST *v4; // edx
  struct DirectUI::Element *Parent; // eax
  int v6; // eax
  char v7; // al
  int unused; // eax
  HANDLE v9; // eax
  _DWORD *v10; // eax
  unsigned int v11; // ecx
  struct IUnknown *v12; // ecx
  _DWORD *v13; // esi
  HANDLE ProcessHeap; // eax
  struct IShellFolder *v15; // eax
  struct IShellFolder *v16; // esi
  void *v17; // ecx
  void *v18; // eax
  unsigned __int16 v19; // ax
  unsigned int v20; // ecx
  int v21; // edx
  void *v22; // ecx
  SIZE_T v23; // [esp-10h] [ebp-54h]
  struct DirectUI::Element *v24; // [esp-Ch] [ebp-50h]
  LPARAM v25; // [esp-Ch] [ebp-50h]
  struct tagRECT *v26; // [esp-8h] [ebp-4Ch]
  SIZE_T v27; // [esp+4h] [ebp-40h]
  _ThrowInfo *p_wParam; // [esp+4h] [ebp-40h]
  struct DirectUI::Element *v29; // [esp+8h] [ebp-3Ch]
  const struct _GUID *v30; // [esp+8h] [ebp-3Ch]
  LPARAM v31; // [esp+8h] [ebp-3Ch]
  struct tagRECT *v32; // [esp+Ch] [ebp-38h]
  void **v33; // [esp+Ch] [ebp-38h]
  unsigned int *v34; // [esp+10h] [ebp-34h]
  HWND hWnd; // [esp+14h] [ebp-30h]
  struct IBindCtx lParam; // [esp+18h] [ebp-2Ch] BYREF
  HRESULT (__cdecl *lParam_4)(IBindCtx *__hidden, BIND_OPTS *); // [esp+1Ch] [ebp-28h]
  IUnknown **v38; // [esp+20h] [ebp-24h] BYREF
  HWND__ ppv; // [esp+24h] [ebp-20h] BYREF
  int wParam; // [esp+28h] [ebp-1Ch] BYREF
  struct tagRECT wParam_4; // [esp+2Ch] [ebp-18h] BYREF

  v2 = (CSplitButton *)this;
  v38 = this;
  IUnknown_SetSite(this[40], this[35]);
  if ( !*((_DWORD *)v2 + 37) )
  {
    v4 = (const ITEMIDLIST *)*((_DWORD *)v2 + 41);
    lParam.__vftable = 0;
    _GetAttributesFromFolderAndIDList(
      v4,
      *((IShellFolder **)v2 + 40),
      v3,
      (IShellFolder *)0x20000000,
      &lParam,
      (unsigned int)v32,
      v34);
    a2 = lParam.__vftable;
  }
  lParam.__vftable = 0;
  wParam = 1;
  Parent = DirectUI::Element::GetParent(v2);
  lParam_4 = (HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *))Parent;
  if ( Parent
    && (v6 = (*(int (__thiscall **)(HRESULT (__cdecl *)(IBindCtx *__hidden, BIND_OPTS *)))(*(_DWORD *)Parent + 140))(lParam_4),
        HIDWORD(v27) = CCommandModuleInner::Class,
        v7 = (*(int (__thiscall **)(int))(*(_DWORD *)v6 + 40))(v6),
        v2 = (CSplitButton *)lParam_4,
        v7) )
  {
    hWnd = (HWND)lParam.__vftable[3].Release;
    unused = lParam.__vftable[3].SetBindOptions != lParam_4;
  }
  else
  {
    unused = ppv.unused;
  }
  if ( a2 )
  {
    if ( !unused )
      goto LABEL_31;
    p_wParam = (_ThrowInfo *)&wParam;
    v26 = (struct tagRECT *)*((_DWORD *)v2 + 41);
    HIDWORD(v23) = *((_DWORD *)v2 + 40);
    if ( (*(int (__thiscall **)(_DWORD))(*(_DWORD *)HIDWORD(v23) + 20))(*(_DWORD *)(*(_DWORD *)HIDWORD(v23) + 20)) < 0 )
      goto LABEL_31;
    LODWORD(v23) = 36;
    ProcessHeap = GetProcessHeap();
    v15 = (struct IShellFolder *)HeapAlloc(ProcessHeap, 8u, v23);
    v16 = v15;
    if ( !v15 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)&lParam);
      v18 = v17;
      goto LABEL_33;
    }
    v15->lpVtbl = 0;
    v15[1].lpVtbl = 0;
    v19 = StrToID(L"ActionButton");
    DirectUI::Element::FindDescendent(v2, v19);
    if ( DUI_GetElementScreenBounds(v24, v26) >= 0 )
    {
      ATL::AtlComPtrAssign(v16, (int)hWnd);
      v21 = *((_DWORD *)v2 + 42);
      if ( !v21 )
        v21 = *((_DWORD *)v2 + 35);
      ATL::AtlComPtrAssign(&v16[1].lpVtbl, v21);
      v16[6].lpVtbl = 0;
      v16[7].lpVtbl = 0;
      v16[8].lpVtbl = (struct IShellFolderVtbl *)v2;
      if ( &_GUID_000214e6_0000_0000_c000_000000000046 )
      {
        if ( PostMessageW((HWND)&_GUID_000214e6_0000_0000_c000_000000000046, 0x401u, (unsigned int)v16, v25) )
          goto LABEL_30;
      }
      else
      {
        ShowFolderMenu(v16 + 2, 0, 0, v25, SHIDWORD(v25));
      }
    }
    DelayedInvokeMenu::`scalar deleting destructor'((DelayedInvokeMenu *)v16, v20);
LABEL_30:
    (*(void (__thiscall **)(_DWORD, HWND, _DWORD, _DWORD, _DWORD, GUID *))(*(_DWORD *)hWnd + 8))(
      *(_DWORD *)(*(_DWORD *)hWnd + 8),
      hWnd,
      v25,
      HIDWORD(v25),
      0,
      &_GUID_000214e6_0000_0000_c000_000000000046);
    goto LABEL_31;
  }
  LODWORD(v27) = 12;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, v27);
  wParam = (int)v10;
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)&wParam_4);
    p_wParam = (_ThrowInfo *)&_TI2_AVbad_alloc_std__;
    v18 = v22;
LABEL_33:
    _CxxThrowException(v18, p_wParam);
  }
  *v10 = 0;
  v10[2] = 0;
  lParam.__vftable = 0;
  if ( DUI_GetElementScreenBounds(v29, v32) < 0 )
    goto LABEL_17;
  DUI_GetElementRootHWND((int)v2, (int *)&v38);
  v2 = (CSplitButton *)lParam_4;
  if ( CCommandButtonSite::s_CreateInstance(v12, &ppv, wParam_4, v30, v33) < 0 )
    goto LABEL_17;
  v13 = (_DWORD *)wParam;
  ATL::AtlComPtrAssign((_DWORD *)wParam, *((_DWORD *)v2 + 40));
  ATL::AtlComPtrAssign(v13 + 2, ppv.unused);
  if ( SHILCloneFirst(*((unsigned __int16 **)v2 + 41), v13 + 1) >= 0 )
  {
    if ( hWnd )
    {
      if ( PostMessageW(hWnd, 0x402u, (unsigned int)v13, v31) )
        lParam.__vftable = (IBindCtx_vtbl *)1;
    }
    else
    {
      SHInvokeCommandWithFlagsAndSite(0, v13[2], *v13, v13[1], 0, 0, 0);
    }
  }
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)ppv.unused + 8))(*(_DWORD *)(*(_DWORD *)ppv.unused + 8), ppv.unused);
  if ( !hWnd )
LABEL_17:
    DelayedInvokeCommand::`scalar deleting destructor'((DelayedInvokeCommand *)ppv.unused, v11);
LABEL_31:
  IUnknown_SetSite(*((IUnknown **)v2 + 40), 0);
}
