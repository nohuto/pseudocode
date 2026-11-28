/*
 * XREFs of ?_ExitMenuMode@CMenuBand@@AAEXH@Z @ 0x69CD6144
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?SetKeyboardCue@CMenuToolbarBase@@QAEXXZ @ 0x698D0354 (-SetKeyboardCue@CMenuToolbarBase@@QAEXXZ.c)
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 *     ?Pop@CMBMsgFilter@@QAEHPAX@Z @ 0x69CD5717 (-Pop@CMBMsgFilter@@QAEHPAX@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AAEXK@Z @ 0x69CD674F (-_OnExpandChange@CMenuBand@@AAEXK@Z.c)
 *     ?_SiteSetSubMenu@CMenuBand@@AAEJPAUIMenuPopup@@H@Z @ 0x69CD69AB (-_SiteSetSubMenu@CMenuBand@@AAEJPAUIMenuPopup@@H@Z.c)
 */

void __thiscall CMenuBand::_ExitMenuMode(CMenuBand *this, int a2)
{
  CMBMsgFilter *MessageFilter; // esi
  int v4; // eax
  int v5; // eax
  HWND v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  CMenuToolbarBase *v10; // eax
  CMenuToolbarBase *v11; // ecx
  HWND Focus; // eax
  LPARAM v13; // [esp+0h] [ebp-14h]
  CMBMsgFilter *v14; // [esp+Ch] [ebp-8h]
  HWND hWnd; // [esp+10h] [ebp-4h]

  *((_DWORD *)this + 19) = -1;
  *((_DWORD *)this + 47) &= 0xFFFFFFF1;
  MessageFilter = GetMessageFilter();
  v4 = *((_DWORD *)this + 30);
  v14 = MessageFilter;
  if ( v4 )
  {
    hWnd = *(HWND *)(v4 + 8);
    SendMessageW(hWnd, 0x449u, 0LL, v13);
    if ( (*((_DWORD *)this + 47) & 0x10000) != 0 )
    {
      v6 = hWnd;
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 30) + 24))(*((_DWORD *)this + 30), 0, 1);
      v5 = *((_DWORD *)this + 32);
      if ( v5 )
      {
        SendMessageW(*(HWND *)(v5 + 8), 0x45Eu, 0x20FFFFFFFFuLL, v13);
        *((_DWORD *)this + 32) = 0;
      }
      v6 = hWnd;
      UpdateWindow(hWnd);
    }
    *(_DWORD *)(*((_DWORD *)this + 30) + 84) &= ~0x20u;
    NotifyWinEvent((*((_DWORD *)this + 47) & 0x10000 | 0x28000u) >> 15, v6, -4, 0);
    MessageFilter = v14;
  }
  v7 = *((_DWORD *)this + 31);
  if ( v7 )
  {
    *(_DWORD *)(v7 + 84) &= ~0x20u;
    SendMessageW(*(HWND *)(*((_DWORD *)this + 31) + 8), 0x449u, 0LL, v13);
  }
  v8 = *((_DWORD *)this + 38);
  if ( v8 )
    CMBMsgFilter::Pop(MessageFilter, *(void **)(v8 + 36));
  CMenuBand::_SiteSetSubMenu(this, (struct IMenuPopup *)this + 13, 0);
  if ( (*((_BYTE *)this + 188) & 1) != 0 )
  {
    SetCursor(*((HCURSOR *)this + 41));
    ShowCaret(0);
    CMBMsgFilter::SetContext(MessageFilter, (int)this, 0, this, 0);
    v9 = *((_DWORD *)this + 38);
    if ( v9 )
      *(_DWORD *)(v9 + 8) = 0;
    v10 = (CMenuToolbarBase *)*((_DWORD *)this + 30);
    if ( v10 )
    {
      CMenuToolbarBase::SetKeyboardCue(*((CMenuToolbarBase **)this + 30));
      v10 = (CMenuToolbarBase *)*((_DWORD *)this + 30);
    }
    v11 = (CMenuToolbarBase *)*((_DWORD *)this + 31);
    if ( v10 != v11 && v11 )
      CMenuToolbarBase::SetKeyboardCue(v11);
    if ( a2 )
      CMenuBand::_OnExpandChange(this, 2u);
  }
  if ( *((_DWORD *)this + 24) )
    SetFocus(*((HWND *)this + 24));
  if ( (*((_BYTE *)this + 188) & 1) != 0 )
  {
    Focus = GetFocus();
    NotifyWinEvent(0x8005u, Focus, -4, 0);
  }
}
