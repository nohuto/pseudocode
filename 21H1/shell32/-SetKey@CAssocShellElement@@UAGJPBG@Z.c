/*
 * XREFs of ?SetKey@CAssocShellElement@@UAGJPBG@Z @ 0x698FDE30
 * Callers:
 *     ?AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x698FDD64 (-AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 * Callees:
 *     ?SetKeyInternal@CAssocShellElement@@AAEJPBG@Z @ 0x69927C17 (-SetKeyInternal@CAssocShellElement@@AAEJPBG@Z.c)
 */

int __stdcall CAssocShellElement::SetKey(CAssocShellElement *this, const unsigned __int16 *a2)
{
  return CAssocShellElement::SetKeyInternal((CAssocShellElement *)((char *)this - 20), a2);
}
