/*
 * XREFs of ?GetQueryImeCompositionLength@CQueryWithLinguisticAlternatives@@UAGJPAI@Z @ 0x69BDC3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQueryWithLinguisticAlternatives::GetQueryImeCompositionLength(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  int v2; // edx

  if ( !a2 )
    return -2147024809;
  v2 = 0;
  *a2 = *((_DWORD *)this + 7);
  return v2;
}
