/*
 * XREFs of WfpQueryForSingleProfile @ 0x1C01C102C
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeSend @ 0x1C002E058 (WfpAlepAuthorizeSend.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0045B20 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleAuthorizeConnect @ 0x1C00609F8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061808 (WfpAlepAuthorizeConnect.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C006B5B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0077598 (WfpGetProfileIdFromInterface.c)
 * Callees:
 *     WfpReleaseSmallReadLock @ 0x1C0094298 (WfpReleaseSmallReadLock.c)
 *     WfpAcquireSmallReadLock @ 0x1C00942F8 (WfpAcquireSmallReadLock.c)
 */

__int64 __fastcall WfpQueryForSingleProfile(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edi
  int v3; // esi
  __int64 *i; // rcx
  __int64 v5; // rdx
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  memset(v7, 0, 32);
  v1 = 0;
  v2 = 0;
  v3 = 0;
  WfpAcquireSmallReadLock(a1, (__int64)v7);
  for ( i = (__int64 *)gWfpNexthopIfMap; i != &gWfpNexthopIfMap; i = (__int64 *)*i )
  {
    v5 = i[5];
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 48) + 20LL) != 131 && *(_DWORD *)(v5 + 8) != 1 && *(_DWORD *)(v5 + 40) )
    {
      if ( v2 )
      {
        if ( v1 != *(_DWORD *)(v5 + 56) )
        {
          v1 = *(_DWORD *)(v5 + 56);
          v3 = 1;
          break;
        }
      }
      else
      {
        v2 = 1;
        v1 = *(_DWORD *)(v5 + 56);
      }
    }
  }
  WfpReleaseSmallReadLock((__int64)i, (__int64)v7);
  if ( !v2 || v3 )
    return 0LL;
  else
    return v1;
}
