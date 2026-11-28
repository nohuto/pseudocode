/*
 * XREFs of ?GetPickerSortProperty@CPickerController@@UAGJPAU_tagpropertykey@@@Z @ 0x100D23C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerController::GetPickerSortProperty(CPickerController *this, struct _tagpropertykey *a2)
{
  qmemcpy(a2, (char *)this + 428, sizeof(struct _tagpropertykey));
  return 0;
}
