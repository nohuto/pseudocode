/*
 * XREFs of ?AdviseImeComposition@CLinguisticAlternativeGenerator@@UAGJPAUICompositionChangedSink@@PAK@Z @ 0x69BDBD90
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@?$CEventSource@UICompositionChangedSink@@@@QAEJPAUICompositionChangedSink@@PAK@Z @ 0x69B1C1ED (-Advise@-$CEventSource@UICompositionChangedSink@@@@QAEJPAUICompositionChangedSink@@PAK@Z.c)
 */

int __userpurge CLinguisticAlternativeGenerator::AdviseImeComposition@<eax>(
        void **a1@<ebx>,
        CLinguisticAlternativeGenerator *this,
        struct ICompositionChangedSink *a3,
        unsigned int *a4)
{
  return CEventSource<ICompositionChangedSink>::Advise((_DWORD *)this + 25, a1, (int)a3, (int *)a4);
}
