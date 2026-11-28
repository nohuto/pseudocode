/*
 * XREFs of ?_BackgroundDlgProc@CBackPropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69C93906
 * Callers:
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CGHPAUHWND__@@IIJ@Z @ 0x69C92E80 (-BackgroundDlgProc@CBackPropSheetPage@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?IsDirty@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@PAH1@Z @ 0x69C82BBD (-IsDirty@CDesktopIconPropSheetPage@@QAEJPAUIPropertyBag@@PAH1@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@GG0@Z @ 0x69C87074 (-OnCommand@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@GG0@Z.c)
 *     ?OnNotify@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@IPAUtagNMHDR@@@Z @ 0x69C87355 (-OnNotify@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@IPAUtagNMHDR@@@Z.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@J@Z @ 0x69C87456 (-OnSettingChange@CDesktopIconPropSheetPage@@QAEXPAUHWND__@@J@Z.c)
 *     ?_DestroyIconDialog@CBackPropSheetPage@@AAEJXZ @ 0x69C93DE7 (-_DestroyIconDialog@CBackPropSheetPage@@AAEJXZ.c)
 *     ?_InitIconDialog@CBackPropSheetPage@@AAEJPAUHWND__@@@Z @ 0x69C94120 (-_InitIconDialog@CBackPropSheetPage@@AAEJPAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z @ 0x69C945B3 (-_OnInitDialog@CBackPropSheetPage@@IAEXPAUHWND__@@@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IAEHPAUtagNMHDR@@@Z @ 0x69C946BB (-_OnNotify@CBackPropSheetPage@@IAEHPAUtagNMHDR@@@Z.c)
 */

int __thiscall CBackPropSheetPage::_BackgroundDlgProc(
        IUnknown *punkSite,
        HWND hWnd,
        unsigned int a3,
        unsigned int a4,
        struct tagNMHDR *pszStr1)
{
  int v5; // edi
  IUnknown_vtbl *v7; // ecx
  IUnknown_vtbl *v8; // ecx
  IUnknown_vtbl *v9; // ecx
  IUnknown_vtbl *v10; // ecx
  HWND Parent; // eax
  HWND v12; // ecx
  LPARAM v14; // [esp+0h] [ebp-14h]
  int v15; // [esp+Ch] [ebp-8h] BYREF
  int v16; // [esp+10h] [ebp-4h] BYREF

  v5 = 0;
  if ( a3 > 0x7E )
  {
    if ( a3 == 272 )
    {
      CBackPropSheetPage::_OnInitDialog((CBackPropSheetPage *)punkSite, hWnd);
      CBackPropSheetPage::_InitIconDialog(punkSite, v12);
      return 1;
    }
    if ( a3 != 273 )
    {
      if ( a3 != 783 && a3 != 785 )
        return v5;
      goto LABEL_18;
    }
    v9 = punkSite[1375].__vftable;
    if ( v9 )
    {
      CDesktopIconPropSheetPage::OnCommand(
        (CDesktopIconPropSheetPage *)v9,
        hWnd,
        (unsigned __int16)v9,
        a4,
        (HWND)punkSite[1375].__vftable);
      v10 = punkSite[1375].__vftable;
      v16 = 0;
      v15 = 0;
      if ( CDesktopIconPropSheetPage::IsDirty(
             (CDesktopIconPropSheetPage *)v10,
             (struct IPropertyBag *)&punkSite[8],
             &v16,
             &v15) >= 0
        && (v16 || v15) )
      {
        Parent = GetParent(hWnd);
        SendMessageW(Parent, 0x468u, (unsigned int)hWnd, v14);
      }
    }
  }
  else
  {
    if ( a3 == 126 )
      goto LABEL_18;
    if ( a3 != 2 )
    {
      if ( a3 != 21 )
      {
        if ( a3 != 26 )
        {
          if ( a3 == 78 )
          {
            v7 = punkSite[1375].__vftable;
            if ( v7 )
              CDesktopIconPropSheetPage::OnNotify((CDesktopIconPropSheetPage *)v7, hWnd, a4, pszStr1);
            return CBackPropSheetPage::_OnNotify((CBackPropSheetPage *)punkSite, pszStr1);
          }
          return v5;
        }
        v8 = punkSite[1375].__vftable;
        if ( v8 )
          CDesktopIconPropSheetPage::OnSettingChange((CDesktopIconPropSheetPage *)v8, hWnd, (LPCWSTR)pszStr1);
      }
LABEL_18:
      v5 = 1;
      SHPropagateMessage(hWnd, a3, a4, pszStr1, 1);
      return v5;
    }
    if ( punkSite[1375].__vftable )
      CBackPropSheetPage::_DestroyIconDialog((CBackPropSheetPage *)punkSite);
  }
  return v5;
}
