/*
 * XREFs of ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x18055E1A8
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800BF140 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x18055B4D4 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18055C190 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18055E454 (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180569178 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 */

__int64 __fastcall CMenuBand::_OnSysChar(CMenuBand *this, const struct tagMSG *a2, int a3)
{
  WPARAM wParam_low; // r8
  int v6; // eax
  int v7; // eax
  __int64 v9; // rcx
  CMenuToolbarBase *v10; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  wParam_low = LOWORD(a2->wParam);
  if ( !a3 )
  {
    v6 = *((_DWORD *)this + 84);
    if ( (v6 & 0x2000) != 0 )
    {
      *((_DWORD *)this + 84) = v6 & 0xFFFFDFFF;
      return 1LL;
    }
  }
  v7 = *((_DWORD *)this + 84);
  if ( (_WORD)wParam_low == 32 )
  {
    *((_DWORD *)this + 84) = v7 | 0x20;
LABEL_6:
    *((_DWORD *)this + 84) &= ~0x2000u;
    *((_DWORD *)this + 84) |= a3 != 0 ? 0x2000 : 0;
    return 1LL;
  }
  if ( (v7 & 0x10) != 0 )
    goto LABEL_6;
  v9 = *((_QWORD *)this + 25);
  if ( !v9 )
    goto LABEL_6;
  *((_QWORD *)this + 29) = v9;
  if ( !(unsigned int)SendMessageW(*(HWND *)(v9 + 16), 0x45Au, wParam_low, (LPARAM)&lParam) )
    goto LABEL_6;
  CMenuBand::_UIActivateIOAndHandleExpand(this, 1, 0LL, 1);
  v10 = (CMenuToolbarBase *)*((_QWORD *)this + 29);
  if ( v10 )
    CMenuToolbarBase::PostPopup(v10, lParam, 1, 1);
  return 0LL;
}
