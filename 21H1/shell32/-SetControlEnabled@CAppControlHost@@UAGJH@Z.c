/*
 * XREFs of ?SetControlEnabled@CAppControlHost@@UAGJH@Z @ 0x698F8250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppControlHost::SetControlEnabled(CAppControlHost *this, int a2)
{
  return DirectUI::Element::SetEnabled((CAppControlHost *)((char *)this - 212), a2 != 0);
}
