/*
 * XREFs of ?SetString@CAssocShellElement@@UAGJPBG@Z @ 0x69927C00
 * Callers:
 *     ?AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z @ 0x69927B59 (-AssocElemCreateForClass@@YGJABU_GUID@@PBG0PAPAX@Z.c)
 * Callees:
 *     ?SetKeyInternal@CAssocShellElement@@AAEJPBG@Z @ 0x69927C17 (-SetKeyInternal@CAssocShellElement@@AAEJPBG@Z.c)
 */

int __stdcall CAssocShellElement::SetString(CAssocShellElement *this, const unsigned __int16 *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 16), a2);
}
