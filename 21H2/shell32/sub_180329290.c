/*
 * XREFs of sub_180329290 @ 0x180329290
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803319B8 @ 0x1803319B8 (sub_1803319B8.c)
 */

LRESULT __fastcall sub_180329290(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  HWND v3; // rax

  DirectUI::Element::OnHosted(a1, a2);
  v3 = (HWND)sub_1803319B8(a1);
  return SendMessageW(v3, 0x401u, 0LL, 65536000LL);
}
