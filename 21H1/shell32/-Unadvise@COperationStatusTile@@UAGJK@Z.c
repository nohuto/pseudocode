/*
 * XREFs of ?Unadvise@COperationStatusTile@@UAGJK@Z @ 0x69B219F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unadvise@?$CEventSource@UICompositionChangedSink@@@@QAEJK@Z @ 0x69B21997 (-Unadvise@-$CEventSource@UICompositionChangedSink@@@@QAEJK@Z.c)
 */

int __stdcall COperationStatusTile::Unadvise(COperationStatusTile *this, unsigned int a2)
{
  return CEventSource<ICompositionChangedSink>::Unadvise((_DWORD *)this + 10, a2);
}
