/*
 * XREFs of ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z @ 0x698CE840 (-TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z @ 0x698CE8EF (-_ProcessMenuPaneMessages@CMenuBand@@AAEJPBUtagMSG@@@Z.c)
 *     ?QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x698CEA60 (-QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AAEHXZ @ 0x698CEF1D (-_CanAutoExpand@CMenuBand@@AAEHXZ.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?SetKeyboardCue@CMenuToolbarBase@@QAEXXZ @ 0x698D0354 (-SetKeyboardCue@CMenuToolbarBase@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnExpandChange@CMenuBand@@AAEXK@Z @ 0x69CD674F (-_OnExpandChange@CMenuBand@@AAEXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z @ 0x69CD68CC (-_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 */

int __stdcall CMenuBand::IsMenuMessage(CMenuBand *this, struct tagMSG *lpMsg)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  CMenuToolbarBase *v7; // ecx
  int v8; // eax
  CMenuToolbarBase *v9; // ecx
  LPARAM v11; // [esp+4h] [ebp-20h]
  void *ppvOut; // [esp+18h] [ebp-Ch] BYREF
  _BYTE v13[4]; // [esp+1Ch] [ebp-8h] BYREF

  v2 = 1;
  v3 = *((_DWORD *)this + 33);
  if ( (v3 & 0x20000) == 0 )
    goto LABEL_41;
  switch ( lpMsg->message )
  {
    case 0x7Bu:
      if ( (v3 & 2) != 0
        && CMenuBand::QueryService(
             (CMenuBand *)((char *)this - 32),
             (GUID *)&SID_SMenuBandBottomSelected,
             &_GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
             &ppvOut) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, void *, int, UINT, _DWORD, _DWORD, _BYTE *))(*(_DWORD *)ppvOut + 12))(
          *(_DWORD *)(*(_DWORD *)ppvOut + 12),
          ppvOut,
          0xFFFF,
          lpMsg->message,
          lpMsg->wParam,
          HIDWORD(lpMsg->wParam),
          v13);
        v2 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
      }
      break;
    case 0x100u:
LABEL_28:
      if ( (v3 & 2) != 0 )
      {
        if ( LODWORD(lpMsg->wParam) != 9 )
        {
          TranslateMessage(lpMsg);
          DispatchMessageW(lpMsg);
        }
        v2 = 0;
      }
      else if ( LODWORD(lpMsg->wParam) == 18 )
      {
        v8 = *((_DWORD *)this + 24);
        if ( v8 )
          *(_DWORD *)(v8 + 8) = 0;
        v9 = (CMenuToolbarBase *)*((_DWORD *)this + 16);
        if ( v9 )
          CMenuToolbarBase::SetKeyboardCue(v9);
        CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 56), 2u);
      }
      break;
    case 0x101u:
      v3 &= ~0x400000u;
      *((_DWORD *)this + 33) = v3;
      goto LABEL_28;
    case 0x102u:
      goto LABEL_28;
    case 0x104u:
      if ( (lpMsg->wParam & 0x4000000000000000LL) == 0 )
      {
        SendMessageW(*((HWND *)this + 11), 0x127u, 0x20002uLL, v11);
        if ( (*((_BYTE *)this + 132) & 2) != 0 )
          return v2;
        if ( LODWORD(lpMsg->wParam) == 18 )
        {
          v6 = *((_DWORD *)this + 24);
          if ( v6 )
          {
            *(_DWORD *)(v6 + 8) = 1;
            v7 = (CMenuToolbarBase *)*((_DWORD *)this + 16);
            if ( v7 )
              CMenuToolbarBase::SetKeyboardCue(v7);
          }
        }
      }
      break;
    case 0x105u:
      if ( LODWORD(lpMsg->wParam) == 18
        && CMenuBand::_CanAutoExpand((CMenuBand *)((char *)this - 56))
        && (*((_BYTE *)this + 136) & 1) != 0 )
      {
        CMenuBand::_OnExpandChange((CMenuBand *)((char *)this - 56), 2u);
        v2 = 0;
        CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)((char *)this - 56), 0, 0, 1);
        v5 = *((_DWORD *)this + 33);
      }
      else
      {
        v5 = *((_DWORD *)this + 33);
        if ( (v5 & 2) != 0 )
          v2 = 0;
      }
      *((_DWORD *)this + 33) = v5 & 0xFFBFFFFF;
      break;
    case 0x106u:
      if ( (*((_BYTE *)GetMessageFilter() + 344) & 0x10) != 0 )
        v2 = CMenuBand::_OnSysChar((CMenuBand *)((char *)this - 56), lpMsg, 1) != 0;
      break;
    default:
      v4 = *((_DWORD *)this + 24);
      if ( v4 && !*(_DWORD *)(v4 + 20) )
        v2 = CMenuBand::_ProcessMenuPaneMessages((struct IUnknown *)this - 14, lpMsg);
      break;
  }
LABEL_41:
  if ( (*((_BYTE *)this + 132) & 2) == 0 && v2 )
    return -2147467259;
  return v2;
}
