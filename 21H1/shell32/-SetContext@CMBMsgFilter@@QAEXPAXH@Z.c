/*
 * XREFs of ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0
 * Callers:
 *     ?_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z @ 0x698CE955 (-_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z.c)
 *     ?ShowDW@CMenuBand@@UAGJH@Z @ 0x698CF0E0 (-ShowDW@CMenuBand@@UAGJH@Z.c)
 *     ?Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD30F0 (-Popup@CTrackShellMenu@@UAGJPAUHWND__@@PAU_POINTL@@PAU_RECTL@@H@Z.c)
 *     ?ForceModalCollapse@CMBMsgFilter@@QAEXXZ @ 0x69CD472D (-ForceModalCollapse@CMBMsgFilter@@QAEXXZ.c)
 *     ?_EnterMenuMode@CMenuBand@@AAEJH@Z @ 0x69CD5F68 (-_EnterMenuMode@CMenuBand@@AAEJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AAEXH@Z @ 0x69CD6144 (-_ExitMenuMode@CMenuBand@@AAEXH@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ @ 0x698D1524 (-_GetTopPtr@CMBMsgFilter@@QAEPAVCMenuBand@@XZ.c)
 *     ?Pop@CMBMsgFilter@@QAEHPAX@Z @ 0x69CD5717 (-Pop@CMBMsgFilter@@QAEHPAX@Z.c)
 */

void __userpurge CMBMsgFilter::SetContext(CMBMsgFilter *this@<ecx>, int a2@<ebx>, int a3@<edi>, void *a4, int a5)
{
  void *v6; // ecx
  BOOL v7; // eax
  struct CMenuBand *TopPtr; // eax
  CToolBand *v9; // ebx
  int v10; // eax
  CMBMsgFilter *MessageFilter; // esi
  LPARAM v12; // [esp-8h] [ebp-Ch]

  if ( (*((_BYTE *)this + 344) & 0x20) == 0 )
  {
    v6 = (void *)*((_DWORD *)this + 91);
    HIDWORD(v12) = a3;
    if ( a5 )
    {
      *((_DWORD *)this + 91) = a4;
      v7 = a4 != v6;
    }
    else
    {
      if ( a4 != v6 )
        return;
      v7 = 1;
    }
    if ( v7 )
    {
      LODWORD(v12) = a2;
      TopPtr = CMBMsgFilter::_GetTopPtr(this);
      v9 = TopPtr;
      if ( TopPtr )
      {
        v10 = *((_DWORD *)TopPtr + 38);
        if ( v10 )
        {
          PostMessageW(*(HWND *)(v10 + 20), g_nMBFullCancel, 0LL, v12);
          if ( *((_DWORD *)this + 2) )
          {
            MessageFilter = GetMessageFilter();
            while ( CMBMsgFilter::Pop(MessageFilter, a4) )
              ;
          }
        }
        CToolBand::Release(v9);
      }
    }
  }
}
