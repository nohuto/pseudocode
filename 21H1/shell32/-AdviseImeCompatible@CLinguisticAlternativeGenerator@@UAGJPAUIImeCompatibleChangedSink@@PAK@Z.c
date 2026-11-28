/*
 * XREFs of ?AdviseImeCompatible@CLinguisticAlternativeGenerator@@UAGJPAUIImeCompatibleChangedSink@@PAK@Z @ 0x69BDBD70
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@?$CEventSource@UICompositionChangedSink@@@@QAEJPAUICompositionChangedSink@@PAK@Z @ 0x69B1C1ED (-Advise@-$CEventSource@UICompositionChangedSink@@@@QAEJPAUICompositionChangedSink@@PAK@Z.c)
 */

int __userpurge CLinguisticAlternativeGenerator::AdviseImeCompatible@<eax>(
        void **a1@<ebx>,
        CLinguisticAlternativeGenerator *this,
        struct IImeCompatibleChangedSink *a3,
        unsigned int *a4)
{
  return CEventSource<ICompositionChangedSink>::Advise((_DWORD *)this + 30, a1, (int)a3, (int *)a4);
}
