/*
 * XREFs of ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20 (-GetMsgHook@CMBMsgFilter@@SGJHIJ@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z @ 0x69CD5D42 (-_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z @ 0x69CD64CE (-_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AAEHXZ @ 0x698CEF1D (-_CanAutoExpand@CMenuBand@@AAEHXZ.c)
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034 (-HideTooltip@CMenuBandState@@QAEXH@Z.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AAEJPAUtagMSG@@@Z @ 0x69CD6393 (-_HandleAccelerators@CMenuBand@@AAEJPAUtagMSG@@@Z.c)
 *     ?_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z @ 0x69CD68CC (-_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 */

int __thiscall CMenuBand::GetMsgFilterCB(struct IUnknown *this, struct tagMSG *a2, int a3)
{
  IUnknown_vtbl *v4; // eax
  IUnknown_vtbl *v5; // ecx
  int v6; // eax
  IUnknown_vtbl *v7; // ecx
  IUnknown_vtbl *v8; // ecx
  int v9; // esi
  UINT message; // eax
  UINT v11; // eax
  UINT v12; // eax
  UINT v13; // eax
  int v15; // ecx
  HWND Ancestor; // eax
  IUnknown_vtbl *v17; // eax
  IUnknown_vtbl *v18; // eax
  IUnknown_vtbl *v19; // eax
  UINT v20; // ecx
  IUnknown_vtbl *v21; // ecx
  IUnknown_vtbl *v22; // eax
  IUnknown_vtbl *v23; // edi
  LPARAM v24; // [esp+0h] [ebp-10h]
  LPARAM v25; // [esp+0h] [ebp-10h]
  int v26; // [esp+Ch] [ebp-4h]

  if ( a3 )
  {
    if ( ((int)this[47].__vftable & 0x10000) == 0 && a2->message == g_nMBPopupOpen )
    {
      v4 = this[32].__vftable;
      if ( v4 )
        (*((void (__thiscall **)(IUnknown_vtbl *, _DWORD, _DWORD))v4->QueryInterface + 6))(v4, a2->wParam, 0);
    }
  }
  if ( ((int)this[47].__vftable & 1) != 0
    && ((int)this[42].__vftable & 0x20) != 0
    && a3
    && a2->message == 262
    && !CMenuBand::_OnSysChar((CMenuBand *)this, a2, 1) )
  {
    a2->message = 0;
  }
  v5 = this[28].__vftable;
  v6 = 0;
  if ( v5 )
    v6 = (*((int (__thiscall **)(IUnknown_vtbl *))v5->QueryInterface + 7))(v5);
  v7 = this[29].__vftable;
  if ( v7 && !v6 )
    v6 = (*((int (__thiscall **)(IUnknown_vtbl *))v7->QueryInterface + 7))(v7);
  v8 = this[47].__vftable;
  v9 = 0;
  if ( ((unsigned __int8)v8 & 0x10) == 0 && !v6 )
  {
    message = a2->message;
    if ( !message )
      return 0;
    v11 = message - 256;
    if ( !v11 )
      goto LABEL_26;
    v12 = v11 - 1;
    if ( !v12 )
      goto LABEL_42;
    v13 = v12 - 1;
    if ( !v13 )
    {
LABEL_34:
      v15 = (unsigned int)v8 & 0x10000;
      if ( !v15 && a2->message == 258 && LODWORD(a2->wParam) == 32 )
      {
        CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)this, 0, 0, 1);
        Ancestor = GetAncestor(a2->hwnd, 2u);
        PostMessageW(Ancestor, 0x106u, 0x2000000000000020uLL, v24);
        return 0;
      }
      if ( v15 && a2->message == 258 && LODWORD(a2->wParam) != 13 )
        CMenuBand::_HandleAccelerators((CMenuBand *)this, a2);
LABEL_42:
      if ( !this[32].__vftable )
      {
        v17 = this[30].__vftable;
        if ( !v17 || ((int)v17[7].QueryInterface & 0x10000) != 0 )
          CMenuBand::SetTracked((CMenuBand *)this, (HWND *)this[31].__vftable);
        else
          CMenuBand::SetTracked((CMenuBand *)this, (HWND *)this[30].__vftable);
      }
      if ( LODWORD(a2->wParam) == 121 )
      {
        if ( GetKeyState(16) < 0 )
        {
          HIDWORD(a2->wParam) = -1;
          a2->message = 123;
          LODWORD(a2->wParam) = this[32].Release;
          return 0;
        }
        if ( ((int)this[47].__vftable & 0x10000) == 0 )
        {
          v18 = this[28].__vftable;
          if ( v18 )
          {
            if ( (unsigned int)SendMessageW((HWND)v18->Release, 0x447u, 0LL, v24) != -1 )
              v9 = -1;
            SendMessageW((HWND)this[28].Release, 0x448u, (unsigned int)v9, v25);
          }
          return 0;
        }
      }
      v19 = this[32].__vftable;
      if ( v19 )
        a2->hwnd = (HWND)v19->Release;
      return 0;
    }
    if ( v13 == 2 )
    {
LABEL_26:
      if ( a3 && (LODWORD(a2->wParam) == 27 || LODWORD(a2->wParam) == 18) )
      {
        v26 = (LODWORD(a2->wParam) == 27) + 1;
        if ( !CMenuBand::_CanAutoExpand((CMenuBand *)this) || LODWORD(a2->wParam) == 27 )
          CMenuBand::_CancelMode((CMenuBand *)this, v26);
        if ( CMenuBand::_CanAutoExpand((CMenuBand *)this) )
          CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)this, 0, 0, 0);
        this[47].__vftable = (IUnknown_vtbl *)((int)this[47].__vftable | 0x400000);
        a2->message = 0;
        return 1;
      }
      goto LABEL_34;
    }
  }
  if ( a3 )
  {
    v20 = a2->message;
    if ( v20 == 16 )
    {
      CMenuBand::_CancelMode((CMenuBand *)this, 1u);
    }
    else if ( v20 - 512 > 0xE )
    {
      if ( v20 == g_nMBFullCancel )
      {
        CMenuBand::_SubMenuOnSelect(this, 2u);
        CMenuBand::_CancelMode((CMenuBand *)this, 1u);
        return 1;
      }
    }
    else
    {
      v21 = this[38].__vftable;
      if ( v21 )
        CMenuBandState::HideTooltip((CMenuBandState *)v21, 0);
      v22 = this[29].__vftable;
      if ( v22 )
        (*((void (__thiscall **)(IUnknown_vtbl *, UINT, _DWORD, _DWORD))v22->QueryInterface + 5))(
          v22,
          a2->message,
          a2->wParam,
          HIDWORD(a2->wParam));
      v23 = this[28].__vftable;
      if ( v23 )
        (*((void (__thiscall **)(IUnknown_vtbl *, UINT, _DWORD, _DWORD))v23->QueryInterface + 5))(
          v23,
          a2->message,
          a2->wParam,
          HIDWORD(a2->wParam));
      a2->message = 0;
    }
  }
  return 0;
}
