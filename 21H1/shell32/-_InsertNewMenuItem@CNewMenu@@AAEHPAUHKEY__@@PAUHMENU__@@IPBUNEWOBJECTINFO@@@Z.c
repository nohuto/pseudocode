/*
 * XREFs of ?_InsertNewMenuItem@CNewMenu@@AAEHPAUHKEY__@@PAUHMENU__@@IPBUNEWOBJECTINFO@@@Z @ 0x69C7BD1A
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x699A3C5C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QAEXW4R.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ?_BeforeSeparator@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z @ 0x69C79C7A (-_BeforeSeparator@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetImage@CNewMenu@@AAEPAUHBITMAP__@@PAUHKEY__@@PBUNEWOBJECTINFO@@@Z @ 0x69C7AC25 (-_GetImage@CNewMenu@@AAEPAUHBITMAP__@@PAUHKEY__@@PBUNEWOBJECTINFO@@@Z.c)
 *     ?_PreferredAtTop@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z @ 0x69C7C049 (-_PreferredAtTop@CNewMenu@@AAEHPBUNEWOBJECTINFO@@@Z.c)
 *     ?AddShieldToMenuItem@@YGJPAUHMENU__@@IPAPAUHBITMAP__@@@Z @ 0x69CB5AEE (-AddShieldToMenuItem@@YGJPAUHMENU__@@IPAPAUHBITMAP__@@@Z.c)
 */

int __thiscall CNewMenu::_InsertNewMenuItem(CNewMenu *this, uintptr_t a2, UINT a3, const struct NEWOBJECTINFO *a4)
{
  int v4; // ebx
  int Image; // eax
  CNewMenu *v6; // esi
  int v7; // ecx
  int v8; // edi
  int v9; // eax
  HGDIOBJ *v10; // ebx
  uintptr_t v12; // [esp-8h] [ebp-58h]
  unsigned int v13; // [esp+0h] [ebp-50h]
  unsigned int v14; // [esp+0h] [ebp-50h]
  void **v15; // [esp+4h] [ebp-4Ch]
  HBITMAP *v16; // [esp+4h] [ebp-4Ch]
  uintptr_t StackCookie; // [esp+Ch] [ebp-44h] BYREF
  CNewMenu *v18; // [esp+14h] [ebp-3Ch]
  HMENU hmenu; // [esp+18h] [ebp-38h]
  MENUITEMINFOW mi; // [esp+1Ch] [ebp-34h] BYREF

  hmenu = (HMENU)HIDWORD(a2);
  LODWORD(StackCookie) = a2;
  v18 = this;
  if ( *((_WORD *)a4 + 6) && CTLocalAllocPolicy::Alloc(64, (void *)0xDC0, (_DWORD *)&StackCookie + 1, v13, v15) >= 0 )
  {
    v4 = HIDWORD(StackCookie);
    v12 = StackCookie;
    qmemcpy((void *)HIDWORD(StackCookie), a4, 0xDC0u);
    Image = CNewMenu::_GetImage(0, (HKEY)v12, (const struct NEWOBJECTINFO *)HIDWORD(v12));
    v6 = v18;
    *(_DWORD *)v4 = Image;
    memset(&mi.hSubMenu, 0, 12);
    mi.dwTypeData = 0;
    mi.fType = 0;
    mi.fState = 0;
    mi.wID = a3;
    mi.cbSize = 48;
    mi.fMask = 482;
    LODWORD(mi.dwItemData) = v4;
    HIDWORD(mi.dwItemData) = v4 + 12;
    mi.cch = *(_DWORD *)v4;
    if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)v6 + 13, (void *)v4, v7) < 0 )
    {
      LocalFree((HLOCAL)v4);
      return 0;
    }
    if ( CNewMenu::_BeforeSeparator(v6, (const struct NEWOBJECTINFO *)v4) )
    {
      v8 = *((_DWORD *)v6 + 14);
      *((_DWORD *)v6 + 14) = v8 + 1;
    }
    else
    {
      v8 = -1;
    }
    v9 = CNewMenu::_PreferredAtTop(v6, (const struct NEWOBJECTINFO *)v4);
    InsertMenuItemW(hmenu, v9 == 0 ? v8 : 0, 1, &mi);
    if ( (*(_BYTE *)(v4 + 8) & 0x40) != 0 )
    {
      v10 = (HGDIOBJ *)(v4 + 4);
      if ( *v10 )
      {
        DeleteObject(*v10);
        *v10 = 0;
      }
      AddShieldToMenuItem((HMENU)v10, v14, v16);
    }
  }
  if ( !(_DWORD)a2 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      2,
      (int)this);
  return 1;
}
