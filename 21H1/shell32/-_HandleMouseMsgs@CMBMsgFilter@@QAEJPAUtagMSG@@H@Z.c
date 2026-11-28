/*
 * XREFs of ?_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z @ 0x69CD64CE
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20 (-GetMsgHook@CMBMsgFilter@@SGJHIJ@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x698D1524 (-_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QAEXXZ @ 0x69CD59AC (-RetakeCapture@CMBMsgFilter@@QAEXXZ.c)
 *     ?_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z @ 0x69CD5D42 (-_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z.c)
 *     ?_HitTest@CMBMsgFilter@@QAEPAVCMenuBand@@UtagPOINT@@PAPAUHWND__@@@Z @ 0x69CD66B7 (-_HitTest@CMBMsgFilter@@QAEPAVCMenuBand@@UtagPOINT@@PAPAUHWND__@@@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QAEJPAUtagMSG@@HPAVCMenuBand@@@Z @ 0x69CD6A46 (-_TopFilterMouseMessage@CMBMsgFilter@@QAEJPAUtagMSG@@HPAVCMenuBand@@@Z.c)
 */

int __thiscall CMBMsgFilter::_HandleMouseMsgs(CMBMsgFilter *this, struct tagMSG *a2, int a3)
{
  int MsgFilterCB; // edi
  HWND Capture; // eax
  HCURSOR v6; // edi
  struct IUnknown *v7; // esi
  struct CMenuBand *TopPtr; // eax
  struct tagPOINT v10; // [esp-Ch] [ebp-4Ch]
  struct tagPOINT v11; // [esp+14h] [ebp-2Ch] BYREF
  HWND *wParam_high; // [esp+1Ch] [ebp-24h]
  _DWORD v13[7]; // [esp+20h] [ebp-20h] BYREF

  MsgFilterCB = 0;
  Capture = GetCapture();
  if ( Capture == *((HWND *)this + 1) )
  {
    v11.y = SWORD2(a2->wParam);
    wParam_high = (HWND *)SHIWORD(a2->wParam);
    ClientToScreen(a2->hwnd, (LPPOINT)&v11.y);
    if ( a2->message == 512 )
    {
      if ( *((_DWORD *)this + 87) == v11.y && *((HWND **)this + 88) == wParam_high )
      {
        a2->message = 0;
        return MsgFilterCB;
      }
      if ( (GetWindowLongW(a2->hwnd, -20) & 0x400000) != 0 )
      {
        *((_DWORD *)this + 87) = v11.y;
        *((_DWORD *)this + 88) = wParam_high;
      }
      else
      {
        GetCursorPos((LPPOINT)((char *)this + 348));
      }
      if ( !*((_DWORD *)this + 92) )
        *((_DWORD *)this + 92) = LoadCursorW(0, (LPCWSTR)((*((_DWORD *)this + 86) & 0x80) != 0 ? 32649 : 32512));
      v6 = (HCURSOR)*((_DWORD *)this + 92);
      if ( GetCursor() != v6 )
        SetCursor(v6);
    }
    qmemcpy(v13, a2, sizeof(v13));
    v10.y = v11.y;
    LOWORD(v13[3]) = v11.y;
    HIWORD(v13[3]) = (_WORD)wParam_high;
    v10.x = (LONG)&v11;
    v7 = (struct IUnknown *)CMBMsgFilter::_HitTest(this, v10, wParam_high);
    if ( CMBMsgFilter::_TopFilterMouseMessage(this, (struct tagMSG *)v13, a3, (struct CMenuBand *)v7) )
    {
      if ( v7 )
      {
        MsgFilterCB = CMenuBand::GetMsgFilterCB(v7, (struct tagMSG *)v13, a3);
        a2->message = v13[1];
        goto LABEL_25;
      }
      if ( a2->message != 513 && a2->message != 516 )
      {
        TopPtr = CMBMsgFilter::_GetTopPtr(this);
        v7 = (struct IUnknown *)TopPtr;
        MsgFilterCB = 0;
        if ( !TopPtr )
          return MsgFilterCB;
        IUnknown_QueryServiceExec((char *)TopPtr + 20, &SID_SMenuBandBottom, &CLSID_MenuBand, 5, -1, 0, 0);
LABEL_26:
        CToolBand::Release((CToolBand *)v7);
        return MsgFilterCB;
      }
      CMBMsgFilter::_DismissMenu(this, a2->hwnd, a3);
    }
    else
    {
      a2->message = v13[1];
    }
    MsgFilterCB = 0;
LABEL_25:
    if ( !v7 )
      return MsgFilterCB;
    goto LABEL_26;
  }
  if ( !Capture )
    CMBMsgFilter::RetakeCapture((HWND *)this);
  return MsgFilterCB;
}
