/*
 * XREFs of ?SetFocus@CAppControlHost@@UAGJXZ @ 0x698FA190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppControlHost::SetFocus(CAppControlHost *this)
{
  DirectUI::Element::SetKeyFocus((CAppControlHost *)((char *)this - 212));
  return 0;
}
