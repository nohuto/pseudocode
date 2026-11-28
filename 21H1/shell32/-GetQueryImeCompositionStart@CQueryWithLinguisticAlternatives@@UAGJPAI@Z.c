/*
 * XREFs of ?GetQueryImeCompositionStart@CQueryWithLinguisticAlternatives@@UAGJPAI@Z @ 0x69BDC3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CQueryWithLinguisticAlternatives::GetQueryImeCompositionStart(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2)
{
  int v2; // edx

  if ( !a2 )
    return -2147024809;
  v2 = 0;
  *a2 = *((_DWORD *)this + 6);
  return v2;
}
