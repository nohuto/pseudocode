/*
 * XREFs of ?GetFlags@CAssocShellElement@@UAGJPAK@Z @ 0x6996FCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAssocShellElement::GetFlags(CAssocShellElement *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 35);
  return 0;
}
