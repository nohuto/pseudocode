/*
 * XREFs of QimAttachEQoSProfileToQimContext @ 0x1C01420A8
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0034480 (IppInspectLocalDatagramsOut.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     QimInspectBindEndpoint @ 0x1C0066B9C (QimInspectBindEndpoint.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C0142504 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01427E0 (QimUpdateUDPEndpointOnPolicyChange.c)
 * Callees:
 *     <none>
 */

char __fastcall QimAttachEQoSProfileToQimContext(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *PoolWithTag; // rax

  PoolWithTag = *(_QWORD **)(a1 + 24);
  if ( PoolWithTag )
    goto LABEL_4;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
  *(_QWORD *)(a1 + 24) = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_OWORD *)PoolWithTag = 0LL;
    PoolWithTag[2] = 0LL;
    PoolWithTag = *(_QWORD **)(a1 + 24);
LABEL_4:
    PoolWithTag[1] = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = a3;
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
