/*
 * XREFs of ?Unadvise@CTypeAheadFramework@@UAGJK@Z @ 0x69CA9710
 * Callers:
 *     <none>
 * Callees:
 *     ?Unadvise@?$CEventSource@UICompositionChangedSink@@@@QAEJK@Z @ 0x69B21997 (-Unadvise@-$CEventSource@UICompositionChangedSink@@@@QAEJK@Z.c)
 */

int __stdcall CTypeAheadFramework::Unadvise(CTypeAheadFramework *this, unsigned int a2)
{
  CEventSource<ICompositionChangedSink>::Unadvise((_DWORD *)this + 10, a2);
  return 0;
}
