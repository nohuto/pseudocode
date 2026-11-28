/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127228
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0034480 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01284BC (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1C00064F8 (WfpPoolAllocNonPaged.c)
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0033280 (IppResolveNeighbor.c)
 *     IpNlpReferenceNextHop @ 0x1C00734C0 (IpNlpReferenceNextHop.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C0098F14 (WfpUpdateHash.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C0A8C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  unsigned __int8 *v4; // r15
  __int64 v6; // r9
  int v8; // r13d
  unsigned int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v10; // rcx
  __int64 v11; // rax
  _DWORD *v12; // rbx
  unsigned int *v13; // rcx
  char *v14; // r14
  size_t v15; // r8
  int v16; // eax
  char *v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // eax
  PVOID Context; // [rsp+30h] [rbp-18h] BYREF
  __int64 v22; // [rsp+38h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v24; // [rsp+98h] [rbp+50h] BYREF
  int v25; // [rsp+A0h] [rbp+58h]
  void *v26; // [rsp+A8h] [rbp+60h] BYREF

  v25 = a3;
  v4 = (unsigned __int8 *)(a4 + 24);
  v6 = *(_QWORD *)(a4 + 24);
  Context = 0LL;
  v26 = 0LL;
  v8 = a2 != 2 ? 0x29 : 0;
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                         *(_QWORD *)(a4 + 32),
                                         *(_QWORD *)a4,
                                         0,
                                         v6,
                                         (__int64)&Context,
                                         0LL);
  if ( Context )
    IppDereferenceInterface(Context);
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
  {
    v10 = *(unsigned int *)(a4 + 96);
    *(_WORD *)&v24.OldIrql = 0;
    v24.Flags = 0;
    v11 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 80) + 192LL + v10, 0x636E7454u, &v26);
    if ( !v11 )
    {
      v12 = v26;
      memset(v26, 0, *(unsigned int *)(a4 + 96) + 192LL + *(unsigned int *)(a4 + 80));
      v13 = *(unsigned int **)v4;
      v14 = (char *)(v12 + 48);
      *(_QWORD *)v12 = *(_QWORD *)v4;
      IpNlpReferenceNextHop(v13);
      v12[12] = v8;
      v15 = 4LL;
      if ( a2 != 2 )
        v15 = 16LL;
      memmove(v12 + 13, *(const void **)(a4 + 8), v15);
      *((_QWORD *)v12 + 9) = *(_QWORD *)(a4 + 48);
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48));
      v12[20] = ***(_DWORD ***)(a4 + 32);
      v16 = v25;
      v12[21] = 1;
      v12[24] = v16;
      *((_QWORD *)v12 + 11) = a1;
      v22 = a1 + 104;
      WfpAleIncrementWaitRefEx(a1 + 104, 1);
      v17 = (char *)v26;
      *((_DWORD *)v26 + 25) = *(_DWORD *)(a4 + 64);
      v18 = *(_DWORD *)(a4 + 80);
      if ( v18 )
      {
        memmove(v14, *(const void **)(a4 + 72), v18);
        *((_QWORD *)v17 + 13) = v14;
        *((_DWORD *)v17 + 28) = *(_DWORD *)(a4 + 80);
        v14 += *(unsigned int *)(a4 + 80);
      }
      v19 = *(_DWORD *)(a4 + 96);
      if ( v19 )
      {
        memmove(v14, *(const void **)(a4 + 88), v19);
        *((_QWORD *)v17 + 15) = v14;
        *((_DWORD *)v17 + 32) = *(_DWORD *)(a4 + 96);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 )
      {
        v22 = 0LL;
        WfpUpdateHash(v4, 8u, &v22);
        *((_QWORD *)v17 + 3) = (v22 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v24);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v17 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v24);
        IppResolveNeighbor(*(_QWORD *)v4, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v11) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       *(_QWORD *)(a4 + 32),
                       *(_QWORD *)a4,
                       0,
                       *(_QWORD *)v4,
                       (__int64)&Context,
                       (__int64)v17);
    }
    return (unsigned int)v11;
  }
  return OutgoingPhysicalInterfaceForTunnel;
}
