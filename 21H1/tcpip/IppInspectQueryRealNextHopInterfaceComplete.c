/*
 * XREFs of IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0125C4C
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0152DE0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C0098F14 (WfpUpdateHash.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01267AC (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C01269DC (WfpReinjectTunnelPacketFL.c)
 *     WfpReinjectTunnelPacketTL @ 0x1C0126B4C (WfpReinjectTunnelPacketTL.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceComplete(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v5; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  if ( a1 )
  {
    v6 = a1;
    if ( a2 )
      IppDereferenceInterface(a2);
    if ( a3 == -1073741802 )
    {
      v7 = 0LL;
      LOWORD(v6) = 0;
      BYTE2(v6) = 0;
      WfpUpdateHash((unsigned __int8 *)a1, 8u, &v7);
      *(_QWORD *)(a1 + 24) = (v7 << gAleNumHashEntryBits) | 5;
      WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v6);
      WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 8));
      WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v6);
      IppResolveNeighbor(*(_QWORD *)a1, 0LL, 1, 0);
    }
    else
    {
      if ( !a3 )
      {
        if ( *(_DWORD *)(a1 + 84) )
          v5 = WfpReinjectTunnelPacketTL(a1);
        else
          v5 = WfpReinjectTunnelPacketFL(a1);
        a3 = v5;
      }
      WfpDestroyNextHopCtxt(a3, &v6);
    }
  }
}
