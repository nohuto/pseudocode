/*
 * XREFs of sub_18001FF90 @ 0x18001FF90
 * Callers:
 *     sub_180058F60 @ 0x180058F60 (sub_180058F60.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18001FF90(DirectUI::HWNDHost *a1)
{
  HWND Focus; // rbx
  HWND HWND; // rax

  Focus = GetFocus();
  HWND = DirectUI::HWNDHost::GetHWND(a1);
  if ( (unsigned int)SHIsChildOrSelf(HWND, Focus) )
    DirectUI::HWNDHost::SetKeyFocus(a1);
}
