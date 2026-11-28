/*
 * XREFs of DeleteExclusionsByKey @ 0x1C008B25C
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0019BA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0024708 (UdpCloseEndpoint.c)
 *     InetReleasePortReservationsByKey @ 0x1C00F3434 (InetReleasePortReservationsByKey.c)
 * Callees:
 *     Feature_2229682490__private_IsEnabledDeviceUsage @ 0x1C00A7270 (Feature_2229682490__private_IsEnabledDeviceUsage.c)
 *     DeleteExclusion @ 0x1C00F4968 (DeleteExclusion.c)
 */

__int64 __fastcall DeleteExclusionsByKey(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // esi
  __int64 v6; // rbx
  _QWORD **v11; // rdi
  _QWORD *v12; // rdx

  v5 = 0;
  v6 = 0LL;
  Feature_2229682490__private_IsEnabledDeviceUsage(a1);
  v11 = (_QWORD **)(a1 + 136);
  while ( 1 )
  {
    v12 = *v11;
    if ( !*v11 )
      break;
    if ( v12[3] == a2 )
    {
      if ( a3 && (_DWORD)v6 == a4 )
      {
        v5 = 261;
        break;
      }
      *v11 = (_QWORD *)*v12;
      if ( a3 )
      {
        if ( (unsigned int)v6 < a4 )
        {
          *(_QWORD *)(a3 + 8 * v6) = v12[4];
          v6 = (unsigned int)(v6 + 1);
        }
      }
      DeleteExclusion(a1, v12);
    }
    else
    {
      v11 = (_QWORD **)*v11;
    }
  }
  if ( a5 )
    *a5 = v6;
  return v5;
}
