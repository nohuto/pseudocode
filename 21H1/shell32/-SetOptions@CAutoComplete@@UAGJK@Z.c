/*
 * XREFs of ?SetOptions@CAutoComplete@@UAGJK@Z @ 0x698C1DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SeeWhatsEnabled@CAutoComplete@@IAEXXZ @ 0x698C1DBC (-_SeeWhatsEnabled@CAutoComplete@@IAEXXZ.c)
 */

int __stdcall CAutoComplete::SetOptions(CAutoComplete *this, unsigned int a2)
{
  *((_DWORD *)this + 290) = a2;
  CAutoComplete::_SeeWhatsEnabled(this);
  return 0;
}
