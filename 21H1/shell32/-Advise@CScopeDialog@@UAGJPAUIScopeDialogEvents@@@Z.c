/*
 * XREFs of ?Advise@CScopeDialog@@UAGJPAUIScopeDialogEvents@@@Z @ 0x69A54DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CScopeDialog::Advise(IUnknown **this, IUnknown *punk)
{
  int result; // eax

  result = -2147024809;
  if ( punk )
  {
    IUnknown_Set(this + 17, punk);
    return 0;
  }
  return result;
}
