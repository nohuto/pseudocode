/*
 * XREFs of ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180049E44
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180049360 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010AB40 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 * Callees:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18003D504 (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800499CC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x180049F90 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x18010A930 (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDUIViewFrame::_DetachElementTree(struct DirectUI::Element **this)
{
  struct DirectUI::Element *v2; // rcx
  CDUIView *v3; // rcx
  struct DirectUI::Element *v4; // rcx
  struct IFolderView2 *v5; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v6; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  if ( this[15] )
  {
    DisableAnimations(this);
    v6 = this[15];
    v7 = 0;
    DirectUI::Element::StartDefer(v6, &v7);
    DUI_WalkIUnknownElements(this[15], (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown, 0LL);
    DUI_WalkIUnknownElements(this[15], (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown, 0LL);
    DUI_WalkIUnknownElements(this[15], (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_RemoveInnerObject, 0LL);
    v2 = this[16];
    if ( v2
      && (**(int (__fastcall ***)(struct DirectUI::Element *, GUID *, struct IFolderView2 **))v2)(
           v2,
           &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
           &v5) >= 0 )
    {
      DUI_ApplyLayoutStateToView(v5, 0LL);
      ((void (__fastcall *)(struct IFolderView2 *))v5->lpVtbl->Release)(v5);
    }
    v3 = this[18];
    if ( v3 )
      CDUIView::DetachListview(v3);
    v4 = this[13];
    if ( v4 )
      (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v4 + 40LL))(v4);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v6);
    EnableAnimations();
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v6);
  }
}
