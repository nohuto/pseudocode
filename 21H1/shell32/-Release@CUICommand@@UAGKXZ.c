/*
 * XREFs of ?Release@CUICommand@@UAGKXZ @ 0x698E6AC0
 * Callers:
 *     ?Release@CUICommand@@WBE@AGKXZ @ 0x699AA4A0 (-Release@CUICommand@@WBE@AGKXZ.c)
 *     ?Release@CUICommand@@WBI@AGKXZ @ 0x699AA4B0 (-Release@CUICommand@@WBI@AGKXZ.c)
 *     ?Release@CUICommand@@WM@AGKXZ @ 0x699AA4C0 (-Release@CUICommand@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CUICommand::Release(CUICommand *this)
{
  return CUIElement::Release(this);
}
