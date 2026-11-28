/*
 * XREFs of ?_OnActivate@CMenuBand@@AAEXPAUtagMSG@@@Z @ 0x698CE955
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z @ 0x698CE840 (-TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z @ 0x698CEA18 (-GetWorkerWindow@CMenuBandState@@QAEPAUHWND__@@PAU2@@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QAEXPAXH@Z @ 0x698D14D0 (-SetContext@CMBMsgFilter@@QAEXPAXH@Z.c)
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?HasWindowTopmostOwner@@YGHPAUHWND__@@@Z @ 0x69CD5009 (-HasWindowTopmostOwner@@YGHPAUHWND__@@@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QAEXXZ @ 0x69CD59AC (-RetakeCapture@CMBMsgFilter@@QAEXXZ.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 */

void __thiscall CMenuBand::_OnActivate(CMenuBandState **this, struct tagMSG *a2)
{
  struct CMBMsgFilter *MessageFilter; // eax
  struct tagMSG *v4; // edx
  CMBMsgFilter *v5; // esi
  __int16 wParam; // ax
  CMenuBandState *v7; // ecx
  HWND wParam_high; // esi
  HWND WorkerWindow; // ebx
  CMenuBandState *v10; // eax
  unsigned int v11; // eax
  CMenuBandState *v12; // ecx
  unsigned int v13; // eax
  CMenuBandState *v14; // ecx
  HWND v15; // [esp+0h] [ebp-10h]
  HWND hWnd; // [esp+Ch] [ebp-4h]

  MessageFilter = GetMessageFilter();
  v4 = a2;
  v5 = MessageFilter;
  wParam = a2->wParam;
  if ( wParam )
  {
    if ( wParam == 1 || wParam == 2 && this[38] )
    {
      hWnd = CMenuBandState::GetWorkerWindow(this[38], 0);
      if ( hWnd && !HasWindowTopmostOwner(v15) && ((unsigned int)this[47] & 0x1000) == 0 )
        SetWindowPos(hWnd, (HWND)0xFFFFFFFE, 0, 0, 0, 0, 0x13u);
      CMBMsgFilter::SetContext(v5, this, 1);
      CMenuBand::Exec((CMenuBand *)(this + 5), &CLSID_MenuBand, 0x17u, 1u, 0, 0);
      if ( *((_DWORD *)this[38] + 9) == *((_DWORD *)v5 + 91) )
        *((_DWORD *)v5 + 86) |= 0x10u;
      if ( ((_BYTE)this[47] & 2) != 0 )
        CMBMsgFilter::RetakeCapture(v5);
      *((_DWORD *)v5 + 89) = this;
      goto LABEL_11;
    }
  }
  else
  {
    if ( *((CMenuBandState ***)v5 + 89) == this )
      *((_DWORD *)v5 + 89) = 0;
    v7 = this[38];
    if ( v7 )
    {
      if ( *((_DWORD *)v7 + 9) == *((_DWORD *)v5 + 91) )
      {
        *((_DWORD *)v5 + 86) &= ~0x10u;
        v7 = this[38];
      }
      wParam_high = (HWND)HIDWORD(a2->wParam);
      WorkerWindow = CMenuBandState::GetWorkerWindow(v7, 0);
      if ( wParam_high != WorkerWindow )
      {
        do
        {
          if ( !wParam_high )
            break;
          wParam_high = GetParent(wParam_high);
        }
        while ( wParam_high != WorkerWindow );
        if ( WorkerWindow != wParam_high )
        {
          v10 = this[47];
          if ( ((unsigned __int8)v10 & 2) != 0 && ((unsigned __int16)v10 & 0x1000) == 0 )
          {
            if ( ((unsigned __int8)v10 & 0x10) != 0 )
            {
              v14 = this[44];
              if ( this[45] )
                v14 = this[45];
              (*(void (__thiscall **)(_DWORD, CMenuBandState *, int))(*(_DWORD *)v14 + 36))(
                *(_DWORD *)(*(_DWORD *)v14 + 36),
                v14,
                1);
            }
            CMenuBand::_CancelMode((CMenuBand *)this, 1u);
          }
        }
      }
LABEL_11:
      v4 = a2;
    }
  }
  v11 = (unsigned int)this[47];
  if ( (v11 & 0x10000) == 0 )
  {
    v12 = this[28];
    if ( v12 )
    {
      if ( LOWORD(v4->wParam) )
        v13 = v11 | 0x8000;
      else
        v13 = v11 & 0xFFFF7FFF;
      this[47] = (CMenuBandState *)v13;
      RedrawWindow(*((HWND *)v12 + 2), 0, 0, 5u);
    }
  }
}
