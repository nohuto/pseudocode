/*
 * XREFs of ?SetShellView@CDUIViewFrame@@UAGJPAUIShellView@@PAUHWND__@@PAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x698B91C0
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AAEXXZ @ 0x698B6932 (-_DisconnectShellView@CDUIViewFrame@@AAEXXZ.c)
 *     ?_ConnectShellView@CDUIViewFrame@@AAEXXZ @ 0x698B698A (-_ConnectShellView@CDUIViewFrame@@AAEXXZ.c)
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AAEJXZ @ 0x698B6A66 (-_UpdateNamespaceID@CDUIViewFrame@@AAEJXZ.c)
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z @ 0x698BF3AE (-DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AAEPAVElement@DirectUI@@XZ @ 0x698EEE07 (-_GetListviewHostElement@CDUIViewFrame@@AAEPAVElement@DirectUI@@XZ.c)
 *     ?Create@CDUIView@@SGJIPAUHWND__@@PAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x698F116F (-Create@CDUIView@@SGJIPAUHWND__@@PAVElement@DirectUI@@PAKPAPAV34@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CDUIViewFrame::SetShellView(int a1, IUnknown *a2, HWND a3, IUnknown *a4, char a5)
{
  IUnknown *v5; // esi
  DirectUI::Element **v6; // ebx
  void *v7; // eax
  IUnknown **v8; // esi
  struct DirectUI::Element *ListviewHostElement; // esi
  void (__stdcall *v11)(struct IUnknown *, int); // [esp+0h] [ebp-48h]
  void (__stdcall *v12)(struct IUnknown *, int); // [esp+0h] [ebp-48h]
  unsigned int *v13; // [esp+0h] [ebp-48h]
  struct IFolderView2 *v14; // [esp+0h] [ebp-48h]
  int v15; // [esp+4h] [ebp-44h]
  int v16; // [esp+4h] [ebp-44h]
  struct DirectUI::Element **v17; // [esp+4h] [ebp-44h]
  struct DirectUI::Element *v18; // [esp+4h] [ebp-44h]
  IUnknown **ppunk; // [esp+14h] [ebp-34h]
  int v20; // [esp+18h] [ebp-30h]
  void *v21; // [esp+28h] [ebp-20h] BYREF
  void *ppvOut; // [esp+2Ch] [ebp-1Ch] BYREF
  DirectUI::Element *v23; // [esp+30h] [ebp-18h]
  unsigned int v24[4]; // [esp+34h] [ebp-14h] BYREF
  int v25; // [esp+44h] [ebp-4h]

  v5 = a2;
  DisableAnimations();
  v24[0] = 0;
  v23 = *(DirectUI::Element **)(a1 + 52);
  DirectUI::Element::StartDefer(v23, v24);
  v6 = (DirectUI::Element **)(a1 + 64);
  v25 = 0;
  v20 = 0;
  if ( *(_DWORD *)(a1 + 64) && *(IUnknown **)(a1 + 56) == a2 && *(_DWORD *)(a1 + 180) )
    goto LABEL_29;
  ppunk = (IUnknown **)(a1 + 56);
  if ( *(IUnknown **)(a1 + 56) != a2 )
  {
    *(_DWORD *)(a1 + 172) = 0;
    *(_DWORD *)(a1 + 176) = 0;
    *(_DWORD *)(a1 + 180) = 0;
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a2->QueryInterface)(
           a2->QueryInterface,
           a2,
           &_GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
           &v21) < 0 )
    {
      v5 = a2;
      if ( IUnknown_QueryService(
             a2,
             (const GUID *const)&SID_DefView,
             &_GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        *(_DWORD *)(a1 + 172) = 1;
        goto LABEL_14;
      }
      v7 = ppvOut;
    }
    else
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v21 + 12))(
             *(_DWORD *)(*(_DWORD *)v21 + 12),
             v21,
             &ppvOut) >= 0
        && ((unsigned __int8)ppvOut & 1) == 0 )
      {
        *(_DWORD *)(a1 + 172) = 1;
      }
      v7 = v21;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    v5 = a2;
LABEL_14:
    DUI_WalkIUnknownElements(0, v11, v15);
  }
  ppvOut = (void *)(a1 - 8);
  CDUIViewFrame::_DisconnectShellView((CDUIViewFrame *)(a1 - 8));
  *(_DWORD *)(a1 + 60) = a3;
  IUnknown_Set(ppunk, v5);
  v8 = (IUnknown **)ppvOut;
  CDUIViewFrame::_ConnectShellView((CDUIViewFrame *)ppvOut);
  CDUIViewFrame::_UpdateNamespaceID((CDUIViewFrame *)v8);
  if ( !*(_DWORD *)(a1 + 168) || *(_DWORD *)(a1 + 180) && *v6 || (a5 & 1) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 192), a4);
  }
  else
  {
    DUI_WalkIUnknownElements(0, v11, v15);
    IUnknown_Set(v8 + 1, a4);
    SafeRelease<IUnknown>(a1 + 192);
    DUI_WalkIUnknownElements(a1 != 8 ? (IUnknown *)(a1 + 4) : 0, v12, v16);
    SetWindowPos(a3, 0, 0, 0, 0, 0, 0x94u);
    ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)v8);
    ppvOut = ListviewHostElement;
    if ( ListviewHostElement )
    {
      if ( *v6 )
      {
        DirectUI::Element::Destroy(*v6, 1);
        *v6 = 0;
      }
      v20 = CDUIView::Create((unsigned int)ListviewHostElement, 0, (struct DirectUI::Element *)v6, v13, v17);
      if ( v20 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v6, 4);
        DirectUI::Element::SetID(*v6, L"listview");
        v20 = DirectUI::Element::Add(ListviewHostElement, *v6);
      }
      if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))(*ppunk)->QueryInterface)(
             (*ppunk)->QueryInterface,
             *ppunk,
             &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v21) >= 0 )
      {
        DUI_ApplyLayoutStateToView(v14, v18);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
      }
    }
    *(_DWORD *)(a1 + 180) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_29:
  if ( v24[0] )
  {
    DirectUI::Element::EndDefer(v23, v24[0]);
    v24[0] = 0;
  }
  EnableAnimations();
  v25 = 1;
  if ( v24[0] )
    DirectUI::Element::EndDefer(v23, v24[0]);
  return v20;
}
