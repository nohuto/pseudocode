/*
 * XREFs of DeleteExclusionsByKey @ 0x1C00F4B48
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C005D960 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     InetReleasePortReservationsByKey @ 0x1C00F3444 (InetReleasePortReservationsByKey.c)
 * Callees:
 *     DeleteExclusion @ 0x1C00F4978 (DeleteExclusion.c)
 */

__int64 __fastcall DeleteExclusionsByKey(_RTL_BITMAP *a1, ULONG *a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // esi
  PULONG *p_Buffer; // rdi
  __int64 v7; // rbx
  PULONG *v12; // rdx

  v5 = 0;
  p_Buffer = &a1[8].Buffer;
  v7 = 0LL;
  while ( 1 )
  {
    v12 = (PULONG *)*p_Buffer;
    if ( !*p_Buffer )
      break;
    if ( v12[3] == a2 )
    {
      if ( a3 && (_DWORD)v7 == a4 )
      {
        v5 = 261;
        break;
      }
      *p_Buffer = *v12;
      if ( a3 && (unsigned int)v7 < a4 )
      {
        *(_QWORD *)(a3 + 8 * v7) = v12[4];
        v7 = (unsigned int)(v7 + 1);
      }
      DeleteExclusion(a1, (unsigned __int16 *)v12);
    }
    else
    {
      p_Buffer = (PULONG *)*p_Buffer;
    }
  }
  if ( a5 )
    *a5 = v7;
  return v5;
}
