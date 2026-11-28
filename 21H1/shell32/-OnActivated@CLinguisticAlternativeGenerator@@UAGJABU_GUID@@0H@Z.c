/*
 * XREFs of ?OnActivated@CLinguisticAlternativeGenerator@@UAGJABU_GUID@@0H@Z @ 0x69BDC580
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AAEJXZ @ 0x69BDD181 (-_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AAEJXZ.c)
 */

int __stdcall CLinguisticAlternativeGenerator::OnActivated(
        CLinguisticAlternativeGenerator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        int a4)
{
  if ( a4 )
    CLinguisticAlternativeGenerator::_EnsureTextServiceInfo((CLinguisticAlternativeGenerator *)((char *)this - 8));
  return 0;
}
