/*
 * XREFs of ?GetAlternativeCount@CQueryWithLinguisticAlternatives@@UAGJPAI@Z @ 0x69BDC330
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ @ 0x69BDCFA3 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ.c)
 */

int __stdcall CQueryWithLinguisticAlternatives::GetAlternativeCount(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  int v2; // esi

  if ( !a2 )
    return -2147024809;
  v2 = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 8) )
  {
    CQueryWithLinguisticAlternatives::_EnsureAlternatives(this);
    *a2 = *((_DWORD *)this + 10);
  }
  return v2;
}
