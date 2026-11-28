/*
 * XREFs of ?UnadviseImeComposition@CLinguisticAlternativeGenerator@@UAGJK@Z @ 0x69BDCBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unadvise@?$CEventSource@UICompositionChangedSink@@@@QAEJK@Z @ 0x69B21997 (-Unadvise@-$CEventSource@UICompositionChangedSink@@@@QAEJK@Z.c)
 */

int __stdcall CLinguisticAlternativeGenerator::UnadviseImeComposition(
        CLinguisticAlternativeGenerator *this,
        unsigned int a2)
{
  return CEventSource<ICompositionChangedSink>::Unadvise((_DWORD *)this + 30, a2);
}
