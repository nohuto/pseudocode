/*
 * XREFs of ?SetFlags@CAssocShellElement@@UAGJK@Z @ 0x698FDE50
 * Callers:
 *     ?AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x698FDD64 (-AssocElemCreateForClass2@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CAssocShellElement::SetFlags(CAssocShellElement *this, unsigned int a2)
{
  *((_DWORD *)this + 35) = a2;
  return 0;
}
