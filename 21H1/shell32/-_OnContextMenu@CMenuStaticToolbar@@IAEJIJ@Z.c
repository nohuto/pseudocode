/*
 * XREFs of ?_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z @ 0x69CE76DE
 * Callers:
 *     ?OnWinEvent@CMenuStaticToolbar@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF150 (-OnWinEvent@CMenuStaticToolbar@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x698DF240 (-_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?GetMessageFilter@@YGPAUCMBMsgFilter@@XZ @ 0x698CF243 (-GetMessageFilter@@YGPAUCMBMsgFilter@@XZ.c)
 *     ?CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z @ 0x698CF929 (-CallCB@CMenuStaticToolbar@@IAEJIKIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetICIKeyModifiers@@YGXPAK@Z @ 0x69A45669 (-SetICIKeyModifiers@@YGXPAK@Z.c)
 *     ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034 (-HideTooltip@CMenuBandState@@QAEXH@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QAEXXZ @ 0x69CD59AC (-RetakeCapture@CMBMsgFilter@@QAEXXZ.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __thiscall CMenuStaticToolbar::_OnContextMenu(CMenuStaticToolbar *this, unsigned int a2, int a3)
{
  tagPOINT *v4; // edi
  signed int v5; // esi
  unsigned int ButtonCmd; // eax
  _DWORD *v7; // esi
  _BOOL2 v8; // ax
  int *v9; // edi
  HWND *MessageFilter; // eax
  HWND v12; // [esp-Ch] [ebp-7Ch]
  WPARAM v13; // [esp-8h] [ebp-78h]
  UINT_PTR v14; // [esp-4h] [ebp-74h]
  LPARAM v15; // [esp+0h] [ebp-70h]
  LPARAM v16; // [esp+0h] [ebp-70h]
  LONG x; // [esp+10h] [ebp-60h]
  int y; // [esp+14h] [ebp-5Ch]
  tagPOINT *hMenu; // [esp+18h] [ebp-58h]
  HMENU hMenua; // [esp+18h] [ebp-58h]
  unsigned int v21; // [esp+1Ch] [ebp-54h] BYREF
  _DWORD v22[8]; // [esp+20h] [ebp-50h] BYREF
  _DWORD v23[5]; // [esp+40h] [ebp-30h] BYREF
  tagPOINT v24; // [esp+54h] [ebp-1Ch] BYREF
  int v25; // [esp+60h] [ebp-10h]
  tagPOINT Points; // [esp+64h] [ebp-Ch] BYREF

  LockSetForegroundWindow(2u);
  if ( (*(_BYTE *)(*((_DWORD *)this + 5) + 168) & 1) == 0 )
  {
    hMenu = 0;
    v4 = 0;
    if ( a3 == -1 )
    {
      v5 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x447u, 0LL, v15);
      if ( v5 < 0 )
      {
LABEL_14:
        MessageFilter = (HWND *)GetMessageFilter();
        CMBMsgFilter::RetakeCapture(MessageFilter);
        return 0;
      }
      SendMessageW(*((HWND *)this + 2), 0x41Du, __PAIR64__(&v24, v5), v16);
      MapWindowPoints(*((HWND *)this + 2), 0, &v24, 2u);
      v4 = &v24;
      x = v24.x;
      y = v25;
      hMenu = &v24;
    }
    else
    {
      y = SHIWORD(a3);
      Points.y = SHIWORD(a3);
      v12 = (HWND)*((_DWORD *)this + 2);
      x = (__int16)a3;
      Points.x = (__int16)a3;
      MapWindowPoints(0, v12, &Points, 1u);
      HIDWORD(v13) = &Points;
      LODWORD(v13) = 0;
      v5 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x445u, v13, v15);
    }
    if ( v5 >= 0 )
    {
      ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v5);
      v7 = (_DWORD *)((char *)this + 240);
      Points.y = (LONG)this + 240;
      if ( !CMenuStaticToolbar::CallCB(this, ButtonCmd, 7u, (unsigned int)&IID_IContextMenu, (int)this + 240) )
      {
        if ( v4 )
        {
          v23[0] = 20;
          v23[1] = v4->x;
          v23[2] = v4->y;
          v23[3] = v4[1].x;
          v23[4] = v4[1].y;
          v4 = hMenu;
          v7 = (_DWORD *)((char *)this + 240);
        }
        hMenua = CreatePopupMenu();
        if ( hMenua )
        {
          LODWORD(v14) = 32779;
          KillTimer(*((HWND *)this + 2), v14);
          CMenuBandState::HideTooltip(*(CMenuBandState **)(*((_DWORD *)this + 5) + 152), 0);
          (*(void (__thiscall **)(_DWORD, _DWORD, HMENU, _DWORD, _DWORD, int, _DWORD))(*(_DWORD *)*v7 + 12))(
            *(_DWORD *)(*(_DWORD *)*v7 + 12),
            *v7,
            hMenua,
            0,
            0,
            -1,
            0);
          v8 = TrackPopupMenuEx(hMenua, 0x102u, x, y, *((HWND *)this + 2), v4 != 0 ? (LPTPMPARAMS)v23 : 0);
          v22[1] = *((_DWORD *)this + 2);
          v21 = 36;
          v22[0] = 0;
          v22[2] = v8;
          v22[3] = 0;
          v22[4] = 0;
          v22[5] = 1;
          v22[6] = 0;
          v22[7] = 0;
          SetICIKeyModifiers(v22);
          v9 = (int *)((char *)this + 240);
          (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 60) + 16))(
            *(_DWORD *)(**((_DWORD **)this + 60) + 16),
            *((_DWORD *)this + 60),
            &v21);
          DestroyMenu(hMenua);
        }
        else
        {
          v9 = (int *)Points.y;
        }
        SafeRelease<ICapabilities>(v9);
      }
    }
    goto LABEL_14;
  }
  return 0;
}
