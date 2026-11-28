/*
 * XREFs of ?SetEnumOptions@CACLHistory@@UAGJK@Z @ 0x69971030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLHistory::SetEnumOptions(CACLHistory *this, unsigned int a2)
{
  *((_DWORD *)this + 8) = a2;
  return 0;
}
