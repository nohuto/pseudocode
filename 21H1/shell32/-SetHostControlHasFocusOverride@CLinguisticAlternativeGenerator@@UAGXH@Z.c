/*
 * XREFs of ?SetHostControlHasFocusOverride@CLinguisticAlternativeGenerator@@UAGXH@Z @ 0x69BDCB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CLinguisticAlternativeGenerator::SetHostControlHasFocusOverride(
        CLinguisticAlternativeGenerator *this,
        int a2)
{
  *((_DWORD *)this + 16) = (a2 == 0) + 1;
}
