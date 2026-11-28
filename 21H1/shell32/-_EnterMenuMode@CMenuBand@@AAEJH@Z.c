/*
 * XREFs of ?_EnterMenuMode@CMenuBand@@AAEJH@Z @ 0x69CD5F68
 * Callers:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x698CEA60 (-QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 *     ?SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z @ 0x698D1565 (-SetTracked@CMenuBand@@QAEHPAVCMenuToolbarBase@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z @ 0x69CD57A7 (-Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AAEXK@Z @ 0x69CD674F (-_OnExpandChange@CMenuBand@@AAEXK@Z.c)
 *     ?_SiteSetSubMenu@CMenuBand@@AAEJPAUIMenuPopup@@H@Z @ 0x69CD69AB (-_SiteSetSubMenu@CMenuBand@@AAEJPAUIMenuPopup@@H@Z.c)
 */

int __thiscall CMenuBand::_EnterMenuMode(CMenuBand *this, int a2)
{
  int v3; // eax
  unsigned int v4; // eax
  struct CMBMsgFilter *MessageFilter; // esi
  HWND Focus; // eax
  DWORD WindowThreadProcessId; // esi
  HCURSOR Cursor; // eax
  int v9; // eax
  HWND v10; // esi
  int v11; // eax
  CMBMsgFilter *v12; // eax
  HCURSOR v14; // [esp-4h] [ebp-20h]
  LPARAM v15; // [esp+0h] [ebp-1Ch]
  HWND hWnd; // [esp+10h] [ebp-Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-8h] BYREF

  v3 = *((_DWORD *)this + 47);
  *((_DWORD *)this + 22) = -1;
  v4 = v3 & 0xFF7FFFED | 0x800002;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 47) = v4;
  if ( (v4 & 1) != 0 )
  {
    if ( a2 )
      CMenuBand::_OnExpandChange(this, 1u);
    *(_DWORD *)(*((_DWORD *)this + 38) + 36) = this;
    MessageFilter = GetMessageFilter();
    CMBMsgFilter::SetContext(MessageFilter, 0, (int)this, this, 1);
    if ( *(_DWORD *)(*((_DWORD *)this + 38) + 36) == *((_DWORD *)MessageFilter + 91) )
      *((_DWORD *)MessageFilter + 86) |= 0x10u;
    Focus = GetFocus();
    WindowThreadProcessId = GetWindowThreadProcessId(Focus, 0);
    if ( WindowThreadProcessId != GetCurrentThreadId()
      && CMenuBand::QueryService(
           (CMenuBand *)((char *)this + 24),
           (GUID *)&SID_STopLevelBrowser,
           &_GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, HWND *))(*(_DWORD *)ppvOut + 12))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 12),
        ppvOut,
        &hWnd);
      *((_DWORD *)this + 24) = SetFocus(hWnd);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
    Cursor = GetCursor();
    v14 = g_hCursorArrow;
    *((_DWORD *)this + 41) = Cursor;
    SetCursor(v14);
    HideCaret(0);
  }
  CMenuBand::_SiteSetSubMenu(this, this != 0 ? (struct IMenuPopup *)this + 13 : 0, 1);
  v9 = *((_DWORD *)this + 30);
  if ( v9 )
  {
    v10 = *(HWND *)(v9 + 8);
    if ( (*((_DWORD *)this + 47) & 0x10000) == 0 && *((_DWORD *)this + 20) == -1 )
    {
      CMenuBand::SetTracked(this, *((HWND **)this + 30));
      SendMessageW(v10, 0x448u, 0LL, v15);
      NotifyWinEvent(0x8005u, *(HWND *)(*((_DWORD *)this + 30) + 8), -4, -2147483647);
    }
    SendMessageW(v10, 0x449u, 1uLL, v15);
    NotifyWinEvent((*((_DWORD *)this + 47) & 0x10000 | 0x20000u) >> 15, v10, -4, 0);
  }
  v11 = *((_DWORD *)this + 31);
  if ( v11 )
    SendMessageW(*(HWND *)(v11 + 8), 0x449u, 1uLL, v15);
  if ( *((_DWORD *)this + 38) )
  {
    v12 = GetMessageFilter();
    CMBMsgFilter::Push(v12, *(void **)(*((_DWORD *)this + 38) + 36), this, *((struct IUnknown **)this + 1));
  }
  return 0;
}
