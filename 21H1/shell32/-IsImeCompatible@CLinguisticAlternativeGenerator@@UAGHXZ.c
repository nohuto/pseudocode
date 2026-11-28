/*
 * XREFs of ?IsImeCompatible@CLinguisticAlternativeGenerator@@UAGHXZ @ 0x69BDC560
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AAEXXZ @ 0x69BDD064 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AAEXXZ.c)
 */

BOOL __stdcall CLinguisticAlternativeGenerator::IsImeCompatible(CLinguisticAlternativeGenerator *this)
{
  CLinguisticAlternativeGenerator::_EnsureCompatible(this);
  return *((_DWORD *)this + 18) == 1;
}
