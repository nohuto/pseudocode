/*
 * XREFs of ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x698D1524 (-_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z @ 0x69CD5D42 (-_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z.c)
 *     ?_GetBottomMostSelected@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x69CD62DD (-_GetBottomMostSelected@CMBMsgFilter@@QAEPAVCMenuBand@@XZ.c)
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QAEPAVCMenuBand@@PAUHWND__@@@Z @ 0x69CD6331 (-_GetWindowOwnerPtr@CMBMsgFilter@@QAEPAVCMenuBand@@PAUHWND__@@@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z @ 0x69CD64CE (-_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z.c)
 */

int __userpurge CMBMsgFilter::GetMsgHook@<eax>(int nCode, WPARAM wParam, LPARAM a3)
{
  BOOL v3; // ebx
  struct CMBMsgFilter *MessageFilter; // edi
  int v5; // eax
  unsigned int v6; // ecx
  struct IUnknown *v7; // ecx
  int v9; // eax
  struct CMenuBand *v10; // eax
  struct CMenuBand *WindowOwnerPtr; // eax
  struct CMenuBand *TopPtr; // eax
  CMBMsgFilter *v13; // ecx
  struct CMenuBand *BottomMostSelected; // eax
  int MsgFilterCB; // ebx
  struct IUnknown *v16; // eax
  LPARAM v17; // [esp+0h] [ebp-24h]
  struct IUnknown *v18; // [esp+Ch] [ebp-18h]
  struct IUnknown *v19; // [esp+Ch] [ebp-18h]
  struct IUnknown *v20; // [esp+Ch] [ebp-18h]
  struct tagVARIANT v21; // [esp+10h] [ebp-14h] BYREF

  v3 = wParam == 1;
  MessageFilter = GetMessageFilter();
  v5 = *((_DWORD *)MessageFilter + 86);
  if ( (v5 & 0x10) == 0 )
    return CallNextHookEx((HHOOK)*(_DWORD *)MessageFilter, nCode, wParam, v17);
  v6 = *(_DWORD *)(HIDWORD(wParam) + 4);
  if ( v6 == 262 )
  {
    if ( (v5 & 8) == 0 )
      return CallNextHookEx((HHOOK)*(_DWORD *)MessageFilter, nCode, wParam, v17);
    v7 = (struct IUnknown *)*((_DWORD *)MessageFilter + 89);
    if ( !v7 )
      return CallNextHookEx((HHOOK)*(_DWORD *)MessageFilter, nCode, wParam, v17);
    goto LABEL_35;
  }
  if ( (v5 & 2) != 0 )
  {
    if ( nCode )
    {
      if ( nCode < 0 )
        return CallNextHookEx((HHOOK)*(_DWORD *)MessageFilter, nCode, wParam, v17);
      return CallNextHookEx((HHOOK)*(_DWORD *)MessageFilter, nCode, wParam, v17);
    }
    if ( v6 )
    {
      if ( v6 == 16 || v6 > 0xFF && (v6 <= 0x102 || v6 == 260) )
      {
        if ( *(_DWORD *)(HIDWORD(wParam) + 8) == 121
          && GetKeyState(16) < 0
          && !CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)HIDWORD(wParam)) )
        {
          TopPtr = CMBMsgFilter::_GetTopPtr(MessageFilter);
          v18 = (struct IUnknown *)TopPtr;
          if ( TopPtr )
          {
            if ( !*((_DWORD *)TopPtr + 29) )
            {
              CMBMsgFilter::_DismissMenu(v13, *(HWND *)HIDWORD(wParam), v3);
              TopPtr = (struct CMenuBand *)v18;
            }
            CToolBand::Release(TopPtr);
          }
        }
        BottomMostSelected = CMBMsgFilter::_GetBottomMostSelected(MessageFilter);
        v19 = (struct IUnknown *)BottomMostSelected;
        if ( !BottomMostSelected || IUnknown_Exec((char *)BottomMostSelected + 56, &CLSID_MenuBand, 25, 0, 0, 0) )
        {
          v16 = (struct IUnknown *)CMBMsgFilter::_GetTopPtr(MessageFilter);
          v20 = v16;
          if ( !v16 )
            return CallNextHookEx((HHOOK)*(_DWORD *)MessageFilter, nCode, wParam, v17);
          MsgFilterCB = CMenuBand::GetMsgFilterCB(v16, (struct tagMSG *)HIDWORD(wParam), v3);
          CToolBand::Release((CToolBand *)v20);
          goto LABEL_39;
        }
        v7 = v19;
        goto LABEL_35;
      }
      if ( (_DWORD)wParam == 1 && v6 - 512 <= 0xE )
      {
        v9 = CMBMsgFilter::_HandleMouseMsgs(MessageFilter, (struct tagMSG *)HIDWORD(wParam), v3);
LABEL_36:
        MsgFilterCB = v9;
LABEL_39:
        if ( MsgFilterCB )
          return 0;
        return CallNextHookEx((HHOOK)*(_DWORD *)MessageFilter, nCode, wParam, v17);
      }
      if ( v6 != g_nMBPopupOpen )
      {
        if ( v6 == g_nMBExecute )
        {
          WindowOwnerPtr = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)HIDWORD(wParam));
          if ( WindowOwnerPtr )
          {
            v21.vt = 0x4000;
            v21.lVal = *(_DWORD *)HIDWORD(wParam);
            CMenuBand::Exec(
              (struct CMenuBand *)((char *)WindowOwnerPtr + 20),
              &CLSID_MenuBand,
              0x18u,
              *(_DWORD *)(HIDWORD(wParam) + 8),
              &v21,
              0);
          }
        }
        return CallNextHookEx((HHOOK)*(_DWORD *)MessageFilter, nCode, wParam, v17);
      }
      v10 = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)HIDWORD(wParam));
      if ( v10 )
      {
        v7 = (struct IUnknown *)v10;
LABEL_35:
        v9 = CMenuBand::GetMsgFilterCB(v7, (struct tagMSG *)HIDWORD(wParam), v3);
        goto LABEL_36;
      }
    }
  }
  return CallNextHookEx((HHOOK)*(_DWORD *)MessageFilter, nCode, wParam, v17);
}
