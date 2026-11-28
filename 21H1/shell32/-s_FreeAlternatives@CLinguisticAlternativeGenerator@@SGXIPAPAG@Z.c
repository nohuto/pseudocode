/*
 * XREFs of ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SGXIPAPAG@Z @ 0x69BDDA44
 * Callers:
 *     ??1CQueryWithLinguisticAlternatives@@UAE@XZ @ 0x69BDBC58 (--1CQueryWithLinguisticAlternatives@@UAE@XZ.c)
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlternatives@@@Z @ 0x69BDBFB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlterna.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AAEJPAUITfCandidateList@@PBGII1PAIPAPAPAG@Z @ 0x69BDCC07 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AAEJPAUITfCandidateList@@PBGII1PAI.c)
 *     ?_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ @ 0x69BDCFA3 (-_EnsureAlternatives@CQueryWithLinguisticAlternatives@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CLinguisticAlternativeGenerator::s_FreeAlternatives(unsigned int a1, LPVOID *a2)
{
  unsigned int i; // esi

  if ( a2 )
  {
    for ( i = 0; i < a1; ++i )
      CoTaskMemFree(a2[i]);
    CoTaskMemFree(a2);
  }
}
