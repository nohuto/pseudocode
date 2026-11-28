/*
 * XREFs of ?_DismissMenu@CMBMsgFilter@@QAEXPAUHWND__@@H@Z @ 0x69CD5D42
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SGJHIJ@Z @ 0x69CD4B20 (-GetMsgHook@CMBMsgFilter@@SGJHIJ@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z @ 0x69CD64CE (-_HandleMouseMsgs@CMBMsgFilter@@QAEJPAUtagMSG@@H@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x698D1524 (-_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 */

void __thiscall CMBMsgFilter::_DismissMenu(CMBMsgFilter *this, HWND a2, int a3)
{
  struct IUnknown *TopPtr; // esi
  _DWORD v4[7]; // [esp+4h] [ebp-1Ch] BYREF

  TopPtr = (struct IUnknown *)CMBMsgFilter::_GetTopPtr(this);
  if ( TopPtr )
  {
    v4[2] = 0;
    v4[3] = 0;
    v4[0] = a2;
    v4[1] = g_nMBFullCancel;
    CMenuBand::GetMsgFilterCB(TopPtr, (struct tagMSG *)v4, a3);
    CToolBand::Release((CToolBand *)TopPtr);
  }
}
