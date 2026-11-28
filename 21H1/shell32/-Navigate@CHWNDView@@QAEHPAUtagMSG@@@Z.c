/*
 * XREFs of ?Navigate@CHWNDView@@QAEHPAUtagMSG@@@Z @ 0x69BF2DF1
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z @ 0x698BA100 (-TranslateAcceleratorVF@CDUIViewFrame@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z @ 0x698BB0C0 (-DUI_WalkIUnknownElements@@YGXPAVElement@DirectUI@@P6GXPAUIUnknown@@J@ZJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FindAppropriateElement@CHWNDView@@IAEPAVElement@DirectUI@@PAV23@PAUHWND__@@@Z @ 0x69BF2EB7 (-_FindAppropriateElement@CHWNDView@@IAEPAVElement@DirectUI@@PAV23@PAUHWND__@@@Z.c)
 */

BOOL __thiscall CHWNDView::Navigate(CHWNDView *this, struct tagMSG *a2)
{
  HWND v3; // eax
  IUnknown_vtbl *AppropriateElement; // eax
  SHORT KeyState; // ax
  DirectUI::Element *v6; // ecx
  void (__stdcall *v8)(struct IUnknown *, int); // [esp+0h] [ebp-34h]
  int v9; // [esp+4h] [ebp-30h]
  _BYTE v10[4]; // [esp+Ch] [ebp-28h] BYREF
  _DWORD v11[6]; // [esp+10h] [ebp-24h] BYREF
  char v12; // [esp+28h] [ebp-Ch]
  IUnknown punkSite; // [esp+2Ch] [ebp-8h] BYREF

  v3 = (HWND)*((_DWORD *)this + 33);
  if ( v3 == a2->hwnd || IsChild(v3, a2->hwnd) )
  {
    *((_DWORD *)this + 41) = 0;
    AppropriateElement = (IUnknown_vtbl *)CHWNDView::_FindAppropriateElement(this, this, a2->hwnd);
    if ( !AppropriateElement )
      AppropriateElement = (IUnknown_vtbl *)DirectUI::HWNDElement::GetKeyFocusedElement();
    punkSite.__vftable = AppropriateElement;
    if ( !AppropriateElement )
      DUI_WalkIUnknownElements(
        (HRESULT (__stdcall *)(IUnknown *, IUnknown *))CHWNDView::s_FindInputObjectWithFocus,
        (int)this,
        (void (__stdcall *)(struct IUnknown *, int))a2,
        (int)this,
        &punkSite,
        v8,
        v9);
    v11[1] = *(_DWORD *)DirectUI::Element::KeyboardNavigate(v10);
    KeyState = GetKeyState(16);
    v12 = 1;
    v11[0] = 0;
    v11[5] = 2 * (KeyState >= 0) + 9;
    v6 = (DirectUI::Element *)punkSite.__vftable;
    if ( !punkSite.__vftable )
      v6 = this;
    DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v11, 1, 0);
  }
  return *((_DWORD *)this + 41) == 0;
}
