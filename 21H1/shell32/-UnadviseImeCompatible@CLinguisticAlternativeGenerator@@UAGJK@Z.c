/*
 * XREFs of ?UnadviseImeCompatible@CLinguisticAlternativeGenerator@@UAGJK@Z @ 0x69BDCBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unadvise@?$CEventSource@UICompositionChangedSink@@@@QAEJK@Z @ 0x69B21997 (-Unadvise@-$CEventSource@UICompositionChangedSink@@@@QAEJK@Z.c)
 */

int __stdcall CLinguisticAlternativeGenerator::UnadviseImeCompatible(
        CLinguisticAlternativeGenerator *this,
        unsigned int a2)
{
  return CEventSource<ICompositionChangedSink>::Unadvise((_DWORD *)this + 25, a2);
}
