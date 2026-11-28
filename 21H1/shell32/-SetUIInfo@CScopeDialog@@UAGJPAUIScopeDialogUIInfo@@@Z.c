/*
 * XREFs of ?SetUIInfo@CScopeDialog@@UAGJPAUIScopeDialogUIInfo@@@Z @ 0x69A563E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CScopeDialog::SetUIInfo(IUnknown **this, IUnknown *punk)
{
  IUnknown_Set(this + 28, punk);
  return 0;
}
