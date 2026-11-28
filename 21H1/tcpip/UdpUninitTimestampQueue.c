/*
 * XREFs of UdpUninitTimestampQueue @ 0x1C011D98C
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0020300 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005DEA8 (UdpCloseEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C0063914 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

void __fastcall UdpUninitTimestampQueue(_QWORD ***a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rdx

  while ( 1 )
  {
    v2 = *a1;
    v3 = **a1;
    if ( v3 == *a1 )
      break;
    if ( (_QWORD *)v3[1] != v2 || (v4 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    ExFreePoolWithTag(v3, 0);
  }
  ExFreePoolWithTag(v2, 0);
  *a1 = 0LL;
}
