/*
 * XREFs of ?GetEnumerationTimeout@CPickerController@@UAGJPAK@Z @ 0x10323EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPickerController::GetEnumerationTimeout(CPickerController *this, unsigned int *a2)
{
  *a2 = *((_BYTE *)this + 112) != 0 ? -1 : 1000;
  return 0;
}
