/*
 * XREFs of ?_InitializeWrappedMenu@CSendToMenu@@AAEJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x69C6DB41
 * Callers:
 *     ?CreateWrappedMenu@CSendToMenu@@SGJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAPAV1@@Z @ 0x69C6C827 (-CreateWrappedMenu@CSendToMenu@@SGJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIO.c)
 * Callees:
 *     ?Initialize@CSendToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C6CA50 (-Initialize@CSendToMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 *     ?QueryContextMenu@CSendToMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C6CC60 (-QueryContextMenu@CSendToMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CSendToMenu@@AAEJXZ @ 0x69C6D96E (-_InitMenuPopup@CSendToMenu@@AAEJXZ.c)
 */

int __thiscall CSendToMenu::_InitializeWrappedMenu(
        CSendToMenu *this,
        IUnknown *punk,
        struct IDataObject *a3,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS a4)
{
  int result; // eax

  result = CSendToMenu::Initialize(this, (const struct _GUID *)this, (struct IUnknown *)this + 3, 0, a3, 0);
  if ( result >= 0 )
  {
    *((_BYTE *)this + 252) = (a4 & 0x10) != 0;
    result = CSendToMenu::QueryContextMenu(0, (CSendToMenu *)((char *)this + 8), 0, 0, 0, 0, 0x1000u);
    if ( result >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, punk);
      return CSendToMenu::_InitMenuPopup(this);
    }
  }
  return result;
}
