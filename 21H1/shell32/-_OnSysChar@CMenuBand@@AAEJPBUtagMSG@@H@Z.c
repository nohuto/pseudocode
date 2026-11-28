/*
 * XREFs of ?_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z @ 0x69CD68CC
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z @ 0x698CE840 (-TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260 (-IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC (-_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QAEXHHH@Z @ 0x69CDF477 (-PostPopup@CMenuToolbarBase@@QAEXHHH@Z.c)
 */

int __thiscall CMenuBand::_OnSysChar(CMenuBand *this, const struct tagMSG *a2, int a3)
{
  unsigned int wParam_low; // edx
  int v5; // eax
  int v6; // eax
  int v8; // ecx
  CMenuToolbarBase *v9; // ecx
  LPARAM v10; // [esp+0h] [ebp-18h]
  int v11; // [esp+10h] [ebp-8h] BYREF

  wParam_low = LOWORD(a2->wParam);
  if ( !a3 )
  {
    v5 = *((_DWORD *)this + 47);
    if ( (v5 & 0x2000) != 0 )
    {
      *((_DWORD *)this + 47) = v5 & 0xFFFFDFFF;
      return 1;
    }
  }
  v6 = *((_DWORD *)this + 47);
  if ( LOWORD(a2->wParam) == 32 )
  {
    *((_DWORD *)this + 47) = v6 | 0x20;
LABEL_6:
    *((_DWORD *)this + 47) = *((_DWORD *)this + 47) & 0xFFFFDFFF | (a3 != 0 ? 0x2000 : 0);
    return 1;
  }
  if ( (v6 & 0x10) != 0 )
    goto LABEL_6;
  v8 = *((_DWORD *)this + 28);
  if ( !v8 )
    goto LABEL_6;
  *((_DWORD *)this + 32) = v8;
  if ( !(unsigned int)SendMessageW((HWND)*(_DWORD *)(v8 + 8), 0x45Au, __PAIR64__(&v11, wParam_low), v10) )
    goto LABEL_6;
  CMenuBand::_UIActivateIOAndHandleExpand(this, 1, 0, 1);
  v9 = (CMenuToolbarBase *)*((_DWORD *)this + 32);
  if ( v9 )
    CMenuToolbarBase::PostPopup(v9, v11, 1, 1);
  return 0;
}
