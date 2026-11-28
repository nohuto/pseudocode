/*
 * XREFs of ?OnEvent@CHWNDView@@UAEXPAUEvent@DirectUI@@@Z @ 0x698F2CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DUI_ReloadTheme@@YGJPAVElement@DirectUI@@PAUHWND__@@@Z @ 0x698B0F60 (-DUI_ReloadTheme@@YGJPAVElement@DirectUI@@PAUHWND__@@@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CHWNDView::OnEvent(CHWNDView *this, struct DirectUI::Event *a2)
{
  CHWNDView *v2; // edi
  bool v3; // zf
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  HWND v6; // eax
  HWND Parent; // eax
  CHWNDView *v8; // [esp+Ch] [ebp-1Ch] BYREF
  _BYTE v9[4]; // [esp+10h] [ebp-18h] BYREF
  int v10; // [esp+14h] [ebp-14h]

  v2 = this;
  v3 = *((_DWORD *)a2 + 3) == 2;
  v8 = this;
  if ( v3 )
  {
    if ( *((_DWORD *)a2 + 1) == CPreviewMetadataInner::DoneWithFocus )
    {
      v4 = StrToID(L"listview");
      Descendent = DirectUI::Element::FindDescendent(v2, v4);
      (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 84))(Descendent);
      v2 = v8;
    }
  }
  else if ( !*((_DWORD *)a2 + 3) )
  {
    v8 = (CHWNDView *)DirectUI::HWNDElement::ThemeChange;
    if ( (unsigned __int8)operator==((char *)a2 + 4, &v8) )
    {
      v6 = (HWND)(*(int (__thiscall **)(CHWNDView *))(*(_DWORD *)v2 + 180))(v2);
      Parent = GetParent(v6);
      DUI_ReloadTheme(v2, Parent);
      v10 = *(_DWORD *)DirectUI::HWNDElement::ThemeChange(&v8);
      DirectUI::Element::BroadcastEvent(v2, (struct DirectUI::Event *)v9);
    }
  }
  DirectUI::HWNDElement::OnEvent(v2, a2);
  if ( !*((_BYTE *)a2 + 8) && *((_DWORD *)a2 + 3) == 2 || !*((_DWORD *)a2 + 3) )
  {
    v8 = (CHWNDView *)DirectUI::Element::KeyboardNavigate;
    if ( (unsigned __int8)operator==((char *)a2 + 4, &v8) )
    {
      if ( (*((_BYTE *)a2 + 20) & 9) == 9 )
        *((_DWORD *)v2 + 41) = 1;
    }
  }
}
