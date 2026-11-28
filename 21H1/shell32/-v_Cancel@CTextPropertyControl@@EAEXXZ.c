/*
 * XREFs of ?v_Cancel@CTextPropertyControl@@EAEXXZ @ 0x69B0F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetEditText@CTextPropertyControl@@AAEXPAUHWND__@@@Z @ 0x698BF18C (-_SetEditText@CTextPropertyControl@@AAEXPAUHWND__@@@Z.c)
 */

void __thiscall CTextPropertyControl::v_Cancel(CTextPropertyControl *this)
{
  CTextPropertyControl::_SetEditText((const PROPVARIANT *)this, *((HWND *)this + 16));
}
