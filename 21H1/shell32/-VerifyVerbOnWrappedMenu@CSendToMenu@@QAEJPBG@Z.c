/*
 * XREFs of ?VerifyVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z @ 0x69C6D315
 * Callers:
 *     _SHELL32_SendToMenu_VerifyTargetedCommand@16 @ 0x69C6DE80 (_SHELL32_SendToMenu_VerifyTargetedCommand@16.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AAEJPBGPAPAUIShellItem@@@Z @ 0x69C6D785 (-_FindVerbOnWrappedMenu@CSendToMenu@@AAEJPBGPAPAUIShellItem@@@Z.c)
 */

int __thiscall CSendToMenu::VerifyVerbOnWrappedMenu(CSendToMenu *this, unsigned __int16 *a2)
{
  int VerbOnWrappedMenu; // esi
  struct IShellItem *v4[4]; // [esp+10h] [ebp-10h] BYREF

  v4[0] = 0;
  v4[3] = 0;
  VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu(this, a2, v4);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  return VerbOnWrappedMenu;
}
