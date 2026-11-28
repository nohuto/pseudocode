/*
 * XREFs of _IsValidPIDL@4 @ 0x103CEF26
 * Callers:
 *     ?GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z @ 0x1033BE61 (-GetLastLocation@CPickerStatePersistence@@QAEJPAPAUIShellItem@@@Z.c)
 *     ?GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103CEFBB (-GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall IsValidPIDL(void *this)
{
  return this && this != (void *)-2;
}
