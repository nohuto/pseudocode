/*
 * XREFs of ?GetSettingsIdentifier@CPickerController@@UAGJPAU_GUID@@@Z @ 0x10324470
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z @ 0x1033BF19 (-GetUniqueId@CPickerStatePersistence@@QAEJPAU_GUID@@@Z.c)
 */

int __stdcall CPickerController::GetSettingsIdentifier(CPickerController *this, struct _GUID *a2)
{
  return CPickerStatePersistence::GetUniqueId((CPickerController *)((char *)this + 76), a2);
}
