/*
 * XREFs of ?OnInit@CDesktopIconPropSheetPage@@QAEJPAUHWND__@@PAUIPropertyBag@@@Z @ 0x69C872EB
 * Callers:
 *     ?_InitIconDialog@CBackPropSheetPage@@AAEJPAUHWND__@@@Z @ 0x69C94120 (-_InitIconDialog@CBackPropSheetPage@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?ActiveDesktop_CopyState@@YGJPAUIActiveDesktop@@0@Z @ 0x69C829AE (-ActiveDesktop_CopyState@@YGJPAUIActiveDesktop@@0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z @ 0x69C87651 (-_CreateListView@CDesktopIconPropSheetPage@@IAEPAUHWND__@@PAU2@@Z.c)
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87ACA (-_LoadDeskIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z.c)
 *     ?_LoadIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z @ 0x69C87C4B (-_LoadIconState@CDesktopIconPropSheetPage@@IAEJPAUIPropertyBag@@@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z @ 0x69C87E34 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IAEJPAUHWND__@@@Z.c)
 *     ?GetActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z @ 0x69C92F10 (-GetActiveDesktop@@YGJPAPAUIActiveDesktop@@@Z.c)
 */

int __thiscall CDesktopIconPropSheetPage::OnInit(CDesktopIconPropSheetPage *this, HWND hDlg, struct IPropertyBag *a3)
{
  int IconState; // edi
  struct IActiveDesktop **v6; // [esp+0h] [ebp-8h]
  struct IActiveDesktop **v7; // [esp+0h] [ebp-8h]

  GetActiveDesktop(v6);
  GetActiveDesktop(v7);
  ActiveDesktop_CopyState();
  IconState = CDesktopIconPropSheetPage::_LoadIconState(this, a3);
  if ( IconState >= 0 )
    IconState = CDesktopIconPropSheetPage::_LoadDeskIconState(this, a3);
  if ( g_pActiveDeskAdv )
  {
    *((_DWORD *)this + 1337) = 0;
    CDesktopIconPropSheetPage::_CreateListView(this, hDlg);
    CDesktopIconPropSheetPage::_OnInitDesktopOptionsUI(this, hDlg);
  }
  return IconState;
}
