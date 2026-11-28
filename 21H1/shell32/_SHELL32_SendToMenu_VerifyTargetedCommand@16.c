/*
 * XREFs of _SHELL32_SendToMenu_VerifyTargetedCommand@16 @ 0x69C6DE80
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateWrappedMenu@CSendToMenu@@SGJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAPAV1@@Z @ 0x69C6C827 (-CreateWrappedMenu@CSendToMenu@@SGJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIO.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QAEXXZ @ 0x69C6CEE6 (-ReleaseWrappedMenu@CSendToMenu@@QAEXXZ.c)
 *     ?VerifyVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z @ 0x69C6D315 (-VerifyVerbOnWrappedMenu@CSendToMenu@@QAEJPBG@Z.c)
 */

int __thiscall SHELL32_SendToMenu_VerifyTargetedCommand(
        struct CSendToMenu **this,
        IUnknown *a2,
        struct IDataObject *a3,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a4,
        unsigned __int16 *a5)
{
  int v5; // esi
  enum DEFAULT_FOLDER_MENU_RESTRICTIONS v7; // [esp+0h] [ebp-8h]
  struct IDataObject v8; // [esp+4h] [ebp-4h] BYREF

  v5 = CSendToMenu::CreateWrappedMenu(a3, a2, a4, &v8, v7, (struct CSendToMenu **)v8.__vftable);
  if ( v5 >= 0 )
  {
    v5 = CSendToMenu::VerifyVerbOnWrappedMenu((CSendToMenu *)v8.__vftable, a5);
    CSendToMenu::ReleaseWrappedMenu((CSendToMenu *)v8.__vftable);
  }
  return v5;
}
