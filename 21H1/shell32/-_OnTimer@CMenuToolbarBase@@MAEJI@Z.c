/*
 * XREFs of ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x698D1710 (-_DefWindowProc@CMenuStaticToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnTimer@CMenuSFToolbar@@MAEJI@Z @ 0x69CE56E0 (-_OnTimer@CMenuSFToolbar@@MAEJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CenterOnButton@CMenuBandState@@QAEXPAUHWND__@@HHPBG1@Z @ 0x69CD4574 (-CenterOnButton@CMenuBandState@@QAEXPAUHWND__@@HHPBG1@Z.c)
 *     ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034 (-HideTooltip@CMenuBandState@@QAEXH@Z.c)
 *     ?IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z @ 0x69CD507D (-IUnknown_OnSelect@@YGJPAUIUnknown@@KABU_GUID@@@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AAEJK@Z @ 0x69CD6A1E (-_SubMenuOnSelect@CMenuBand@@AAEJK@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QAEXHH@Z @ 0x69CDF1BE (-PopupHelper@CMenuToolbarBase@@QAEXHH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QAEXHHH@Z @ 0x69CDF477 (-PostPopup@CMenuToolbarBase@@QAEXHHH@Z.c)
 *     ?_FireEvent@CMenuToolbarBase@@IAEXE@Z @ 0x69CDFCEF (-_FireEvent@CMenuToolbarBase@@IAEXE@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IAEHH@Z @ 0x69CE1569 (-_SetTimer@CMenuToolbarBase@@IAEHH@Z.c)
 */

int __thiscall CMenuToolbarBase::_OnTimer(CMenuToolbarBase *this, int uIDEvent)
{
  signed int v3; // eax
  LONG v4; // ecx
  CMenuBandState *v5; // ecx
  CMenuBandState *v6; // ecx
  char v7; // al
  CMenuBandState *v8; // ecx
  HWND v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  int ButtonCmd; // ebx
  __int16 v13; // ax
  int v14; // esi
  struct IUnknown *v15; // ecx
  int v16; // ecx
  __int128 v18; // [esp-8h] [ebp-448h]
  WPARAM v19; // [esp-8h] [ebp-448h]
  LPARAM v20; // [esp+0h] [ebp-440h]
  tagPOINT Point; // [esp+10h] [ebp-430h] BYREF
  tagRECT Rect; // [esp+18h] [ebp-428h] BYREF
  unsigned __int16 v23[260]; // [esp+28h] [ebp-418h] BYREF
  unsigned __int16 v24[262]; // [esp+230h] [ebp-210h] BYREF

  switch ( uIDEvent )
  {
    case 32769:
      v14 = *((_DWORD *)this + 8);
      DWORD1(v18) = 32769;
      KillTimer(*((HWND *)this + 2), *(UINT_PTR *)((char *)&v18 + 4));
      *((_DWORD *)this + 8) = -1;
      v15 = (struct IUnknown *)*((_DWORD *)this + 5);
      if ( v14 == -1 )
      {
        CMenuBand::_SubMenuOnSelect(v15, 2u);
      }
      else if ( (IUnknown_vtbl *)v14 != v15[19].__vftable )
      {
        CMenuToolbarBase::PostPopup((struct IUnknown **)this, v14, 0, 0);
      }
      break;
    case 32770:
      DWORD1(v18) = uIDEvent;
      KillTimer(*((HWND *)this + 2), *(UINT_PTR *)((char *)&v18 + 4));
      v11 = (*(int (__thiscall **)(CMenuToolbarBase *))(*(_DWORD *)this + 136))(this);
      ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v11);
      v13 = (*(int (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 60))(this, ButtonCmd);
      if ( (v13 & 8) != 0 )
      {
        if ( (*((_BYTE *)this + 84) & 2) == 0 )
          *(_DWORD *)(*((_DWORD *)this + 5) + 188) |= 0x800u;
        if ( ButtonCmd != -1 )
          CMenuToolbarBase::PopupHelper(this, ButtonCmd, 0);
      }
      else if ( (v13 & 0x1000) != 0 )
      {
        (*(void (__thiscall **)(CMenuToolbarBase *, int, int, _DWORD, int))(*(_DWORD *)this + 48))(
          this,
          ButtonCmd,
          4,
          0,
          1);
      }
      else if ( ButtonCmd == *((_DWORD *)this + 9) )
      {
        (*(void (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 116))(this, 1);
      }
      else
      {
        CMenuBand::_SubMenuOnSelect(*((struct IUnknown **)this + 5), 2u);
      }
      break;
    case 32771:
      DWORD1(v18) = uIDEvent;
      KillTimer(*((HWND *)this + 2), *(UINT_PTR *)((char *)&v18 + 4));
      if ( (*((_DWORD *)this + 21) & 0x1000) != 0 )
      {
        (*(void (__thiscall **)(CMenuToolbarBase *, _DWORD, int, _DWORD, _DWORD))(*(_DWORD *)this + 48))(
          this,
          *((_DWORD *)this + 9),
          25,
          0,
          0);
        (*(void (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 116))(this, 1);
        *((_DWORD *)this + 21) |= 0x40u;
        CMenuToolbarBase::_SetTimer(this, 32774);
      }
      break;
    case 32773:
      DWORD1(v18) = uIDEvent;
      KillTimer(*((HWND *)this + 2), *(UINT_PTR *)((char *)&v18 + 4));
      v16 = *((_DWORD *)this + 5);
      if ( (*((_BYTE *)this + 84) & 2) != 0 )
        IUnknown_OnSelect(
          1,
          *(IUnknown **)(v16 + 4),
          *((struct IUnknown **)this + 5),
          DWORD2(v18),
          (const struct _GUID *)HIDWORD(v18));
      else
        CMenuBand::_SubMenuOnSelect((struct IUnknown *)v16, 1u);
      break;
    case 32775:
      v7 = *((_BYTE *)this + 44) + 1;
      *((_BYTE *)this + 44) = v7;
      if ( v7 == 8 )
      {
        DWORD1(v18) = uIDEvent;
        LODWORD(v18) = *((_DWORD *)this + 2);
        *((_BYTE *)this + 44) = 0;
        KillTimer((HWND)v18, *(UINT_PTR *)((char *)&v18 + 4));
        SendMessageW(*((HWND *)this + 2), 0x406u, *((unsigned int *)this + 9), *((LPARAM *)&v18 + 1));
        CMenuToolbarBase::_SetTimer(this, 32776);
        if ( (*((_DWORD *)this + 21) & 0x1000) != 0
          && *((_DWORD *)this + 9) != -1
          && !(*(int (__thiscall **)(CMenuToolbarBase *, _DWORD, int, unsigned __int16 *, unsigned __int16 *))(*(_DWORD *)this + 48))(
                this,
                *((_DWORD *)this + 9),
                47,
                v24,
                v23) )
        {
          v8 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
          if ( v8 )
          {
            CMenuBandState::CenterOnButton(v8, *((HWND *)this + 2), 1, *((_DWORD *)this + 9), v24, v23);
            CMenuToolbarBase::_SetTimer(this, 32778);
          }
        }
      }
      else
      {
        DWORD1(v18) = (v7 & 1) == 0;
        LODWORD(v18) = *((_DWORD *)this + 9);
        SendMessageW(*((HWND *)this + 2), 0x406u, v18, *((LPARAM *)&v18 + 1));
      }
      break;
    case 32776:
      v9 = (HWND)*((_DWORD *)this + 2);
      if ( (*((_BYTE *)this + 84) & 0x20) != 0 )
      {
        DWORD1(v18) = uIDEvent;
        KillTimer(v9, *(UINT_PTR *)((char *)&v18 + 4));
      }
      else
      {
        GetWindowRect(v9, &Rect);
        GetCursorPos(&Point);
        if ( PtInRect(&Rect, Point) )
        {
          CMenuToolbarBase::_FireEvent(this, 1, uIDEvent, 0);
        }
        else
        {
          DWORD1(v18) = uIDEvent;
          KillTimer(*((HWND *)this + 2), *(UINT_PTR *)((char *)&v18 + 4));
        }
      }
      break;
    case 32777:
      DWORD1(v18) = uIDEvent;
      KillTimer(*((HWND *)this + 2), *(UINT_PTR *)((char *)&v18 + 4));
      v10 = *(_DWORD *)(*((_DWORD *)this + 5) + 152);
      if ( v10 )
        PostMessageW(*(HWND *)(v10 + 20), g_nMBDragCancel, 0LL, *((LPARAM *)&v18 + 1));
      break;
    case 32778:
      DWORD1(v18) = uIDEvent;
      KillTimer(*((HWND *)this + 2), *(UINT_PTR *)((char *)&v18 + 4));
      v6 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
      if ( v6 )
        CMenuBandState::HideTooltip(v6, 1);
      break;
    case 32779:
      DWORD1(v18) = uIDEvent;
      KillTimer(*((HWND *)this + 2), *(UINT_PTR *)((char *)&v18 + 4));
      v3 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x447u, 0LL, *((LPARAM *)&v18 + 1));
      if ( v3 >= 0
        || (GetCursorPos(&Point),
            ScreenToClient(*((HWND *)this + 2), &Point),
            HIDWORD(v19) = &Point,
            LODWORD(v19) = 0,
            v3 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x445u, v19, v20),
            v3 >= 0) )
      {
        v4 = GetButtonCmd(*((HWND *)this + 2), v3);
        Point.x = v4;
        if ( v4 >= 0
          && !(*(int (__thiscall **)(CMenuToolbarBase *, LONG, unsigned __int16 *, int))(*(_DWORD *)this + 140))(
                this,
                v4,
                v23,
                260) )
        {
          v5 = *(CMenuBandState **)(*((_DWORD *)this + 5) + 152);
          if ( v5 )
            CMenuBandState::CenterOnButton(v5, *((HWND *)this + 2), 0, Point.x, 0, v23);
        }
      }
      break;
    default:
      return 1;
  }
  return 1;
}
