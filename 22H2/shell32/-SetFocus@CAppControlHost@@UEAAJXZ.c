/*
 * XREFs of ?SetFocus@CAppControlHost@@UEAAJXZ @ 0x180110A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlHost::SetFocus(CAppControlHost *this)
{
  DirectUI::Element::SetKeyFocus((CAppControlHost *)((char *)this - 320));
  return 0LL;
}
