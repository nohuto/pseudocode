/*
 * XREFs of ?Advise@COperationStatusTile@@UAGJPAUIOperationStatusSink@@PAK@Z @ 0x69B1C2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@?$CEventSource@UICompositionChangedSink@@@@QAEJPAUICompositionChangedSink@@PAK@Z @ 0x69B1C1ED (-Advise@-$CEventSource@UICompositionChangedSink@@@@QAEJPAUICompositionChangedSink@@PAK@Z.c)
 */

int __userpurge COperationStatusTile::Advise@<eax>(
        void **a1@<ebx>,
        COperationStatusTile *this,
        struct IOperationStatusSink *a3,
        unsigned int *a4)
{
  return CEventSource<ICompositionChangedSink>::Advise((_DWORD *)this + 10, a1, (int)a3, (int *)a4);
}
