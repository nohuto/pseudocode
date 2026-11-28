/*
 * XREFs of ?_DialogProc@CProgressDialogUI@@AAEHPAUHWND__@@IIJ@Z @ 0x69BC1CA4
 * Callers:
 *     ?DialogProc@CProgressDialogUI@@CGHPAUHWND__@@IIJ@Z @ 0x69BBF490 (-DialogProc@CProgressDialogUI@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?_AnimationFromAction@CProgressDialogUI@@AAEXW4_SPACTION@@@Z @ 0x69BC0F8A (-_AnimationFromAction@CProgressDialogUI@@AAEXW4_SPACTION@@@Z.c)
 *     ?_CompleteSetExpanded@CProgressDialogUI@@AAEJH@Z @ 0x69BC181A (-_CompleteSetExpanded@CProgressDialogUI@@AAEJH@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z @ 0x69BC272C (-_HandleChangeDlg@CProgressDialogUI@@AAEXHH@Z.c)
 *     ?_HandleChangeLine@CProgressDialogUI@@AAEXKPBGH@Z @ 0x69BC2777 (-_HandleChangeLine@CProgressDialogUI@@AAEXKPBGH@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z @ 0x69BC27CF (-_HandleTimerMessage@CProgressDialogUI@@AAEHI@Z.c)
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AAEXW4LOCATIONTYPE@@PAULOCATIONDISPLAYINFO@@@Z @ 0x69BC2911 (-_HandleUpdateLocations@CProgressDialogUI@@AAEXW4LOCATIONTYPE@@PAULOCATIONDISPLAYINFO@@@Z.c)
 *     ?_PauseAnimation@CProgressDialogUI@@AAEXH@Z @ 0x69BC2C86 (-_PauseAnimation@CProgressDialogUI@@AAEXH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z @ 0x69BC2CD2 (-_ProcessUpdate@CProgressDialogUI@@AAEXPAUPDSIZEUPDATE@@@Z.c)
 *     ?_SetModeless@@YGXHPAUHWND__@@KPAUIUnknown@@@Z @ 0x69BC30CD (-_SetModeless@@YGXHPAUHWND__@@KPAUIUnknown@@@Z.c)
 *     ?_SetProgressState@CProgressDialogUI@@AAEJK@Z @ 0x69BC3169 (-_SetProgressState@CProgressDialogUI@@AAEJK@Z.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AAEJXZ @ 0x69BC391A (-_ShowShutdownError@CProgressDialogUI@@AAEJXZ.c)
 *     ?_UpdateProgressBar@CProgressDialogUI@@AAEJXZ @ 0x69BC41A4 (-_UpdateProgressBar@CProgressDialogUI@@AAEJXZ.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z @ 0x69BC4439 (-_UpdateTimedStats@CProgressDialogUI@@AAEJH@Z.c)
 *     ?_UpdateTitleBar@CProgressDialogUI@@AAEJXZ @ 0x69BC4855 (-_UpdateTitleBar@CProgressDialogUI@@AAEJXZ.c)
 *     ?_UserCancelled@CProgressDialogUI@@AAEXXZ @ 0x69BC494C (-_UserCancelled@CProgressDialogUI@@AAEXXZ.c)
 */

int __thiscall CProgressDialogUI::_DialogProc(
        CProgressDialogUI *this,
        HWND hWnd,
        unsigned int a3,
        unsigned int a4,
        LPSTREAM pStm)
{
  unsigned int v6; // ecx
  int v7; // ebx
  int v8; // ebx
  int v10; // edi
  unsigned int v11; // eax
  IStream_vtbl *v12; // eax
  IStream_vtbl *v13; // edx
  IStream_vtbl *v14; // eax
  IStream_vtbl *v15; // edx
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // eax
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // eax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // eax
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // eax
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // eax
  unsigned __int16 v26; // ax
  DirectUI::Element *v27; // eax
  unsigned __int16 v28; // ax
  DirectUI::Element *v29; // eax
  unsigned __int16 v30; // ax
  DirectUI::Element *v31; // eax
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // eax
  unsigned __int16 v34; // ax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // eax
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // eax
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // eax
  unsigned __int16 v41; // ax
  DirectUI::Element *v42; // eax
  unsigned __int16 v43; // ax
  DirectUI::Element *v44; // eax
  DirectUI::Element *v45; // eax
  HWND Focus; // eax
  _BYTE v47[12]; // [esp-4h] [ebp-14h]
  int *v48; // [esp-4h] [ebp-14h]
  UINT_PTR v49; // [esp-4h] [ebp-14h]
  UINT_PTR v50; // [esp-4h] [ebp-14h]

  v6 = a3;
  v7 = 0;
  if ( !*((_DWORD *)this + 62) )
    goto LABEL_74;
  if ( a3 > 0x8003 )
  {
    switch ( a3 )
    {
      case 0x8004u:
        CProgressDialogUI::_AnimationFromAction(this, *(enum _SPACTION *)(*((_DWORD *)this + 41) + 120));
        goto LABEL_48;
      case 0x8005u:
        CProgressDialogUI::_HandleUpdateLocations(this, a4, pStm);
        goto LABEL_51;
      case 0x8006u:
        if ( (a4 & 8) != 0 )
        {
          CProgressDialogUI::_SetProgressState(this, 2u);
          *(_DWORD *)v47 = 3;
          KillTimer(hWnd, *(UINT_PTR *)v47);
        }
        else
        {
          SetTimer(hWnd, 0x1F400000003uLL, 0, *(TIMERPROC *)&v47[4]);
          CProgressDialogUI::_UpdateProgressBar(this);
          CProgressDialogUI::_UpdateTimedStats(this, 1);
        }
        goto LABEL_48;
      case 0x8007u:
        CProgressDialogUI::_UpdateProgressBar(this);
        if ( !*(_DWORD *)(*((_DWORD *)this + 41) + 88) )
          CProgressDialogUI::_UpdateTimedStats(this, 0);
        if ( *((_DWORD *)this + 63) )
          CProgressDialogUI::_UpdateTitleBar(this);
        goto LABEL_48;
      case 0x8008u:
        SafeRelease<IUnknown>((ElementWrapper **)this + 42);
        if ( pStm )
          CoGetInterfaceAndReleaseStream(pStm, &_GUID_00000000_0000_0000_c000_000000000046, (LPVOID *)this + 42);
LABEL_51:
        SetWindowLongW(hWnd, 0, 1);
        goto LABEL_48;
      case 0x8009u:
        CProgressDialogUI::_HandleChangeLine(this, HIWORD(a4), (LPCWSTR)pStm, (unsigned __int16)a4);
        v7 = 1;
        SetWindowLongW(hWnd, 0, 1);
        goto LABEL_73;
      case 0x800Au:
        CProgressDialogUI::_CompleteSetExpanded(this, *((_DWORD *)this + 57));
LABEL_48:
        v7 = 1;
        goto LABEL_73;
      case 0x800Bu:
        *((_DWORD *)this + 84) = 0;
        *((_DWORD *)this + 85) = 0;
        *((_DWORD *)this + 86) = 0;
        *((_DWORD *)this + 87) = 0;
        goto LABEL_59;
      case 0x800Cu:
        v12 = (IStream_vtbl *)pStm;
        if ( pStm )
        {
          v13 = pStm->__vftable;
          v12 = pStm[1].__vftable;
        }
        else
        {
          v13 = 0;
        }
        *((_DWORD *)this + 98) = v13;
        *((_DWORD *)this + 99) = v12;
        goto LABEL_59;
      case 0x800Du:
        v14 = (IStream_vtbl *)pStm;
        if ( pStm )
        {
          v15 = pStm->__vftable;
          v14 = pStm[1].__vftable;
        }
        else
        {
          v15 = 0;
        }
        *((_DWORD *)this + 102) = v15;
        *((_DWORD *)this + 103) = v14;
LABEL_59:
        v7 = 1;
        goto LABEL_74;
      case 0x800Eu:
        *((_DWORD *)this + 81) = a4;
        *((_DWORD *)this + 82) = pStm;
        goto LABEL_74;
      case 0x800Fu:
        *((_DWORD *)this + 67) = 1;
        *((_DWORD *)this + 68) = 1;
        v16 = StrToID(L"SProgressTime");
        Descendent = DirectUI::Element::FindDescendent(this, v16);
        DirectUI::Element::SetLayoutPos(Descendent, -3);
        v18 = StrToID(L"SProgressTime");
        v19 = DirectUI::Element::FindDescendent(this, v18);
        DirectUI::Element::SetVisible(v19, 0);
        v20 = StrToID(L"XProgressTimeLabel");
        v21 = DirectUI::Element::FindDescendent(this, v20);
        DirectUI::Element::SetLayoutPos(v21, -3);
        v22 = StrToID(L"XProgressTimeLabel");
        v23 = DirectUI::Element::FindDescendent(this, v22);
        DirectUI::Element::SetVisible(v23, 0);
        v24 = StrToID(L"XProgressTime");
        v25 = DirectUI::Element::FindDescendent(this, v24);
        DirectUI::Element::SetLayoutPos(v25, -3);
        v26 = StrToID(L"XProgressTime");
        v27 = DirectUI::Element::FindDescendent(this, v26);
        DirectUI::Element::SetVisible(v27, 0);
        v28 = StrToID(L"XProgressSpeedLabel");
        v29 = DirectUI::Element::FindDescendent(this, v28);
        DirectUI::Element::SetLayoutPos(v29, -3);
        v30 = StrToID(L"XProgressSpeedLabel");
        v31 = DirectUI::Element::FindDescendent(this, v30);
        DirectUI::Element::SetVisible(v31, 0);
        v32 = StrToID(L"XProgressSpeed");
        v33 = DirectUI::Element::FindDescendent(this, v32);
        DirectUI::Element::SetLayoutPos(v33, -3);
        v34 = StrToID(L"XProgressSpeed");
        goto LABEL_72;
      case 0x8010u:
        *((_DWORD *)this + 67) = 1;
        *((_DWORD *)this + 68) = 1;
        *((_DWORD *)this + 69) = 1;
        v35 = StrToID(L"SProgressTime");
        v36 = DirectUI::Element::FindDescendent(this, v35);
        DirectUI::Element::SetVisible(v36, 0);
        v37 = StrToID(L"XProgressTimeLabel");
        v38 = DirectUI::Element::FindDescendent(this, v37);
        DirectUI::Element::SetVisible(v38, 0);
        v39 = StrToID(L"XProgressTime");
        v40 = DirectUI::Element::FindDescendent(this, v39);
        DirectUI::Element::SetVisible(v40, 0);
        v41 = StrToID(L"XProgressSpeedLabel");
        v42 = DirectUI::Element::FindDescendent(this, v41);
        DirectUI::Element::SetVisible(v42, 0);
        v43 = StrToID(L"XProgressSpeed");
        v44 = DirectUI::Element::FindDescendent(this, v43);
        DirectUI::Element::SetVisible(v44, 0);
        v34 = StrToID(L"XItemsCount");
LABEL_72:
        v45 = DirectUI::Element::FindDescendent(this, v34);
        DirectUI::Element::SetVisible(v45, 0);
LABEL_73:
        v6 = a3;
        break;
      default:
        goto LABEL_74;
    }
    goto LABEL_74;
  }
  if ( a3 == 32771 )
  {
    CProgressDialogUI::_HandleChangeDlg(this, a4 != 0, 32771);
    v7 = 1;
    SetWindowLongW(hWnd, 0, 1);
    return v7;
  }
  if ( a3 > 0x112 )
  {
    switch ( a3 )
    {
      case 0x113u:
        return CProgressDialogUI::_HandleTimerMessage(this, a4);
      case 0x136u:
        return (int)GetStockObject(0);
      case 0x2E0u:
        SetWindowPos(
          hWnd,
          0,
          (int)pStm->__vftable,
          (int)pStm[1].__vftable,
          (char *)pStm[2].__vftable - (char *)pStm->__vftable,
          (char *)pStm[3].__vftable - (char *)pStm[1].__vftable,
          0x14u);
        return v7;
      case 0x8000u:
        CProgressDialogUI::_ShowShutdownError(this);
        break;
      case 0x8001u:
        SetTimer(hWnd, 0x6400000002uLL, 0, *(TIMERPROC *)&v47[4]);
        break;
      case 0x8002u:
        CProgressDialogUI::_ProcessUpdate(this, (struct PDSIZEUPDATE *)pStm);
        break;
      default:
        goto LABEL_74;
    }
  }
  else
  {
    switch ( a3 )
    {
      case 0x112u:
        if ( !*(_DWORD *)(*((_DWORD *)this + 41) + 124) )
        {
          v11 = a4 & 0xFFF0;
          if ( v11 == 61472 )
          {
            *((_DWORD *)this + 63) = 1;
          }
          else if ( v11 == 61728 )
          {
            SetWindowTextW(*((HWND *)this + 44), *((LPCWSTR *)this + 110));
            *((_DWORD *)this + 63) = 0;
          }
        }
        return v7;
      case 5u:
        if ( (GetWindowLongW(hWnd, -16) & 0x20000000) == 0 )
          DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 49), (unsigned int)pStm >> 16);
        return 1;
      case 0xAu:
        CProgressDialogUI::_PauseAnimation(this, a4 == 0);
        v48 = (int *)*((_DWORD *)this + 80);
        v10 = *v48;
        if ( a4 )
          (*(void (__thiscall **)(_DWORD, int *))(v10 + 48))(*(_DWORD *)(v10 + 48), v48);
        else
          (*(void (__thiscall **)(_DWORD, int *))(v10 + 44))(*(_DWORD *)(v10 + 44), v48);
        return v7;
      case 0x10u:
LABEL_13:
        if ( *((_DWORD *)this + 56) )
          CProgressDialogUI::_UserCancelled(this);
        return 1;
      case 0x11u:
        PostMessageW(hWnd, 0x8000u, 0LL, *(LPARAM *)&v47[4]);
        SetWindowLongW(hWnd, 0, 0);
        return 1;
    }
    if ( a3 != 24 )
    {
      if ( a3 == 273 )
      {
        if ( (_WORD)a4 != 2 )
        {
          v8 = *((_DWORD *)this + 54);
          if ( v8 )
          {
            (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v8 + 84))(*((_DWORD *)this + 54));
            (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 54) + 148))(*((_DWORD *)this + 54));
          }
          return 1;
        }
        goto LABEL_13;
      }
LABEL_74:
      if ( v6 == 2 )
      {
        _SetModeless(
          *(_DWORD *)(*((_DWORD *)this + 41) + 64),
          *((HWND *)this + 42),
          *(unsigned int *)&v47[4],
          *(struct IUnknown **)&v47[8]);
        if ( *(_DWORD *)(*((_DWORD *)this + 41) + 52) )
        {
          Focus = GetFocus();
          if ( !SHIsChildOrSelf(*((_DWORD *)this + 44), Focus) )
            SetForegroundWindow(*(HWND *)(*((_DWORD *)this + 41) + 52));
        }
        SetWindowLongW(hWnd, 8, 0);
        LODWORD(v49) = 1;
        KillTimer(*((HWND *)this + 44), v49);
        LODWORD(v50) = 2;
        KillTimer(*((HWND *)this + 44), v50);
        PostQuitMessage(0);
        return 1;
      }
      return v7;
    }
    _SetModeless(
      *(_DWORD *)(*((_DWORD *)this + 41) + 64),
      *((HWND *)this + 42),
      *(unsigned int *)&v47[4],
      *(struct IUnknown **)&v47[8]);
  }
  return 1;
}
