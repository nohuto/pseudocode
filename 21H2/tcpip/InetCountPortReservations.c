/*
 * XREFs of InetCountPortReservations @ 0x1C00F2310
 * Callers:
 *     InetEnumerateAllPortExclusionObjects @ 0x1C00F2630 (InetEnumerateAllPortExclusionObjects.c)
 *     InetEnumerateAllPortReservationObjects @ 0x1C00F26B0 (InetEnumerateAllPortReservationObjects.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetCountPortReservations(PERESOURCE Resource)
{
  _BYTE *SharedWaiters; // rdx
  unsigned int v3; // ebx
  bool v4; // zf
  unsigned int v5; // ecx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  SharedWaiters = Resource[1].SharedWaiters;
  v3 = 0;
  while ( SharedWaiters )
  {
    v4 = (SharedWaiters[16] & 2) == 0;
    v5 = v3 + 1;
    SharedWaiters = *(_BYTE **)SharedWaiters;
    if ( v4 )
      v5 = v3;
    v3 = v5;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return v3;
}
