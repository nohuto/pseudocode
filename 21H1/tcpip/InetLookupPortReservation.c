/*
 * XREFs of InetLookupPortReservation @ 0x1C00F2D5C
 * Callers:
 *     InetGetAllPortReservationGrantingParameters @ 0x1C00F2A60 (InetGetAllPortReservationGrantingParameters.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1C00F3570 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x1C00F3840 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     <none>
 */

bool __fastcall InetLookupPortReservation(PERESOURCE Resource, __int16 a2, _WORD *a3, _QWORD *a4)
{
  _WORD *SharedWaiters; // rbx
  unsigned __int16 v9; // di
  unsigned __int16 v10; // cx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  SharedWaiters = Resource[1].SharedWaiters;
  v9 = __ROR2__(a2, 8);
  while ( SharedWaiters )
  {
    v10 = SharedWaiters[4];
    if ( v10 >= v9 )
    {
      if ( v10 == v9 && (SharedWaiters[8] & 2) != 0 )
      {
        if ( a3 )
          *a3 = SharedWaiters[5] - v10 + 1;
        if ( a4 )
          *a4 = *((unsigned int *)SharedWaiters + 3);
      }
      else
      {
        SharedWaiters = 0LL;
      }
      break;
    }
    SharedWaiters = *(_WORD **)SharedWaiters;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return SharedWaiters != 0LL;
}
