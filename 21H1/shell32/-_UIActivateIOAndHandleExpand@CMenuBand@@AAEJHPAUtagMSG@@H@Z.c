/*
 * XREFs of ?_UIActivateIOAndHandleExpand@CMenuBand@@AAEJHPAUtagMSG@@H@Z @ 0x69CD6AFC
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z @ 0x698CE840 (-TranslateMenuMessage@CMenuBand@@UAGJPAUtagMSG@@PAJ@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z @ 0x69CD47E8 (-GetMsgFilterCB@CMenuBand@@QAEJPAUtagMSG@@H@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z @ 0x69CD5260 (-IsMenuMessage@CMenuBand@@UAGJPAUtagMSG@@@Z.c)
 *     ?UIActivateIO@CMenuBand@@UAGJHPAUtagMSG@@@Z @ 0x69CD5CE0 (-UIActivateIO@CMenuBand@@UAGJHPAUtagMSG@@@Z.c)
 *     ?_CancelMode@CMenuBand@@AAEXK@Z @ 0x69CD5D01 (-_CancelMode@CMenuBand@@AAEXK@Z.c)
 *     ?_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z @ 0x69CD68CC (-_OnSysChar@CMenuBand@@AAEJPBUtagMSG@@H@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QAEXHH@Z @ 0x69CDF1BE (-PopupHelper@CMenuToolbarBase@@QAEXHH@Z.c)
 * Callees:
 *     ?_EnterMenuMode@CMenuBand@@AAEJH@Z @ 0x69CD5F68 (-_EnterMenuMode@CMenuBand@@AAEJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AAEXH@Z @ 0x69CD6144 (-_ExitMenuMode@CMenuBand@@AAEXH@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF237 (-PopupOpen@CMenuToolbarBase@@QAEJH@Z.c)
 */

int __thiscall CMenuBand::_UIActivateIOAndHandleExpand(CMenuBand *this, int a2, struct tagMSG *a3, int a4)
{
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  void *v8; // eax
  CMenuToolbarBase *v9; // ecx
  int v10; // eax

  if ( !a3 )
  {
    v5 = *((_DWORD *)this + 47);
    v6 = *((_DWORD *)this + 47) & 2;
    if ( !a2 )
    {
      if ( !v6 )
        return 1;
      if ( (v5 & 1) == 0 )
        IUnknown_OnFocusChangeIS(*((_DWORD *)this + 1), (char *)this + 12, 0);
      goto LABEL_15;
    }
    if ( !v6 )
    {
      CMenuBand::_EnterMenuMode(this, a4);
      if ( (*((_DWORD *)this + 47) & 0x10000) != 0 )
        IUnknown_OnFocusChangeIS(*((_DWORD *)this + 1), (char *)this + 12, 1);
      else
        IUnknown_Exec(*((_DWORD *)this + 1), CGID_Theater, 6, 0, 0, 0);
    }
    v7 = *((_DWORD *)this + 47);
    if ( (v7 & 4) != 0 )
    {
      v8 = (void *)*((_DWORD *)this + 20);
      *((_DWORD *)this + 20) = -1;
      *((_DWORD *)this + 47) = v7 & 0xFFFFFFFB;
      v9 = (CMenuToolbarBase *)*((_DWORD *)this + 32);
      *((_DWORD *)this + 19) = v8;
      v10 = CMenuToolbarBase::PopupOpen(v9, v8);
      if ( v10 < 0 )
      {
        MessageBeep(0);
        return 1;
      }
      if ( v10 != 1 )
        return 1;
LABEL_15:
      CMenuBand::_ExitMenuMode(this, a4);
    }
  }
  return 1;
}
