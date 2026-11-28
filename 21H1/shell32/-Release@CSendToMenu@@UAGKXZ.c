/*
 * XREFs of ?Release@CSendToMenu@@UAGKXZ @ 0x69C6CEC0
 * Callers:
 *     ?Release@CSendToMenu@@W7AGKXZ @ 0x699B3380 (-Release@CSendToMenu@@W7AGKXZ.c)
 *     ?Release@CSendToMenu@@WBA@AGKXZ @ 0x699B3390 (-Release@CSendToMenu@@WBA@AGKXZ.c)
 *     ?Release@CSendToMenu@@WBE@AGKXZ @ 0x699B33A0 (-Release@CSendToMenu@@WBE@AGKXZ.c)
 *     ?Release@CSendToMenu@@WBI@AGKXZ @ 0x699B33B0 (-Release@CSendToMenu@@WBI@AGKXZ.c)
 *     ?Release@CSendToMenu@@WM@AGKXZ @ 0x699B33C0 (-Release@CSendToMenu@@WM@AGKXZ.c)
 *     ?CreateWrappedMenu@CSendToMenu@@SGJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAPAV1@@Z @ 0x69C6C827 (-CreateWrappedMenu@CSendToMenu@@SGJPAUIUnknown@@PAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIO.c)
 *     ?ReleaseWrappedMenu@CSendToMenu@@QAEXXZ @ 0x69C6CEE6 (-ReleaseWrappedMenu@CSendToMenu@@QAEXXZ.c)
 *     _CSendToMenu_CreateInstance@12 @ 0x69C6DDE0 (_CSendToMenu_CreateInstance@12.c)
 * Callees:
 *     ??_GCSendToMenu@@EAEPAXI@Z @ 0x69C6C800 (--_GCSendToMenu@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CSendToMenu::Release(CSendToMenu *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
    CSendToMenu::`scalar deleting destructor'(this, 1);
  return v1;
}
