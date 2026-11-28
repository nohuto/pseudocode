/*
 * XREFs of WfpVpnHandleCalloutClassify @ 0x1C013A914
 * Callers:
 *     WfpVpnCalloutClassifyV4 @ 0x1C013A330 (WfpVpnCalloutClassifyV4.c)
 *     WfpVpnCalloutClassifyV6 @ 0x1C013A460 (WfpVpnCalloutClassifyV6.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00A7180 (memset.c)
 */

__int64 __fastcall WfpVpnHandleCalloutClassify(UINT64 flowId, UINT16 a2, UINT32 a3, UINT64 a4, _DWORD *a5)
{
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rax
  _QWORD v13[8]; // [rsp+20h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+88h] [rbp+28h] BYREF

  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  memset(v13, 0, sizeof(v13));
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v14);
  v9 = qword_1C0209E48;
  if ( a2 == 52 )
    v9 = qword_1C0209E58;
  *(_QWORD *)(a4 + 280) = v9;
  v10 = FwpsFlowAssociateContext0(flowId, a2, a3, a4);
  if ( !v10 )
  {
    LODWORD(v13[0]) = 9;
    v13[7] = a4 + 152;
    HIDWORD(v13[4]) = 16;
    ++*a5;
    LODWORD(v13[4]) = ++globalTriggerCount;
    v13[6] = a4 + 24;
    if ( a2 != 52 )
      HIDWORD(v13[4]) = 28;
    LOBYTE(v13[5]) = *(_BYTE *)(a4 + 18);
    FwppLogVpnEvent(v13);
    v11 = qword_1C020A758;
    if ( *(__int64 **)(qword_1C020A758 + 8) != &qword_1C020A758 )
      __fastfail(3u);
    *(_QWORD *)a4 = qword_1C020A758;
    *(_QWORD *)(a4 + 8) = &qword_1C020A758;
    *(_QWORD *)(v11 + 8) = a4;
    qword_1C020A758 = a4;
    *(_BYTE *)(a4 + 16) = 1;
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v14);
  return v10;
}
