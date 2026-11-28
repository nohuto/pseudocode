/*
 * XREFs of ?InvokeVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z @ 0x69C6CC02
 * Callers:
 *     _SHELL32_SendToMenu_InvokeTargetedCommand@16 @ 0x69C6DE40 (_SHELL32_SendToMenu_InvokeTargetedCommand@16.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AAEJPBGPAPAUIShellItem@@@Z @ 0x69C6D785 (-_FindVerbOnWrappedMenu@CSendToMenu@@AAEJPBGPAPAUIShellItem@@@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AAEJPAUIShellItem@@PAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x69C6DB9C (-_InvokeDropOnShellItem@CSendToMenu@@AAEJPAUIShellItem@@PAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 */

int __thiscall CSendToMenu::InvokeVerbOnWrappedMenu(IUnknown **this, unsigned __int16 *a2)
{
  int VerbOnWrappedMenu; // esi
  struct IShellItem *v5; // [esp+10h] [ebp-18h] BYREF
  HWND v6[5]; // [esp+14h] [ebp-14h] BYREF

  v5 = 0;
  v6[4] = 0;
  VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu((CSendToMenu *)this, a2, &v5);
  if ( VerbOnWrappedMenu >= 0 )
  {
    GetWindowFromSite(this[1], v6);
    VerbOnWrappedMenu = CSendToMenu::_InvokeDropOnShellItem(this, v5, v6[0], 0);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  return VerbOnWrappedMenu;
}
