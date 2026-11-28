/*
 * XREFs of ?_DetachElementTree@CDUIViewFrame@@AAEXXZ @ 0x698BACE6
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40 (-DestroyFrameWindow@CDUIViewFrame@@UAGJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z @ 0x698BF3AE (-DUI_ApplyLayoutStateToView@@YGXPAUIFolderView2@@PAVElement@DirectUI@@@Z.c)
 *     ?DetachListview@CDUIView@@QAEXXZ @ 0x698F59A3 (-DetachListview@CDUIView@@QAEXXZ.c)
 *     ?QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x6992AC70 (-QueryInterface@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDUIViewFrame::_DetachElementTree(CDUIViewFrame *this)
{
  CDefView *v2; // ecx
  int (__stdcall *v3)(CDefView *__hidden, IID *, void **); // esi
  int v4; // eax
  CDUIView *v5; // ecx
  int v6; // ecx
  void (__stdcall *v7)(struct IUnknown *, int); // [esp+0h] [ebp-2Ch]
  void (__stdcall *v8)(struct IUnknown *, int); // [esp+0h] [ebp-2Ch]
  void (__stdcall *v9)(struct IUnknown *, int); // [esp+0h] [ebp-2Ch]
  struct IFolderView2 *v10; // [esp+0h] [ebp-2Ch]
  int v11; // [esp+4h] [ebp-28h]
  int v12; // [esp+4h] [ebp-28h]
  int v13; // [esp+4h] [ebp-28h]
  struct DirectUI::Element *v14; // [esp+4h] [ebp-28h]
  void *ppv; // [esp+10h] [ebp-1Ch] BYREF
  DirectUI::Element *v16; // [esp+14h] [ebp-18h]
  unsigned int v17[4]; // [esp+18h] [ebp-14h] BYREF
  int v18; // [esp+28h] [ebp-4h]

  if ( *((_DWORD *)this + 15) )
  {
    DisableAnimations();
    v16 = (DirectUI::Element *)*((_DWORD *)this + 15);
    v17[0] = 0;
    DirectUI::Element::StartDefer(v16, v17);
    v18 = 0;
    DUI_WalkIUnknownElements(0, v7, v11);
    DUI_WalkIUnknownElements(0, v8, v12);
    DUI_WalkIUnknownElements(0, v9, v13);
    v2 = (CDefView *)*((_DWORD *)this + 16);
    if ( v2 )
    {
      v3 = **(int (__stdcall ***)(CDefView *__hidden, IID *, void **))v2;
      v4 = v3 == CDefView::QueryInterface
         ? CDefView::QueryInterface(v2, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppv)
         : ((int (__thiscall *)(int (__stdcall *)(CDefView *__hidden, IID *, void **), CDefView *, GUID *, void **))v3)(
             v3,
             v2,
             &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &ppv);
      if ( v4 >= 0 )
      {
        DUI_ApplyLayoutStateToView(v10, v14);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    v5 = (CDUIView *)*((_DWORD *)this + 18);
    if ( v5 )
      CDUIView::DetachListview(v5);
    v6 = *((_DWORD *)this + 13);
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 20))(
        *(_DWORD *)(*(_DWORD *)v6 + 20),
        *((_DWORD *)this + 13));
    if ( v17[0] )
    {
      DirectUI::Element::EndDefer(v16, v17[0]);
      v17[0] = 0;
    }
    EnableAnimations();
    v18 = 1;
    if ( v17[0] )
      DirectUI::Element::EndDefer(v16, v17[0]);
  }
}
