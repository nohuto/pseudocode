/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C0126F50
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00484F0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01281DC (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IpNlpReferenceNextHop @ 0x1C007C420 (IpNlpReferenceNextHop.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00814AC (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C0098240 (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  __int64 v16; // rdx
  int v17; // eax
  char *v18; // rbx
  unsigned int v19; // eax
  unsigned int v20; // eax
  PVOID Context; // [rsp+30h] [rbp-18h] BYREF
  __int64 v23; // [rsp+38h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v25; // [rsp+98h] [rbp+50h] BYREF
  int v26; // [rsp+A0h] [rbp+58h]
  void *v27; // [rsp+A8h] [rbp+60h] BYREF

  v26 = a3;
  v4 = (unsigned __int8 *)(a4 + 24);
  v6 = *(_QWORD *)(a4 + 24);
  Context = 0LL;
  v27 = 0LL;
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
    *(_WORD *)&v25.OldIrql = 0;
    v25.Flags = 0;
    v11 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 80) + 192LL + v10, 0x636E7454u, &v27);
    if ( !v11 )
    {
      v12 = v27;
      memset(v27, 0, *(unsigned int *)(a4 + 96) + 192LL + *(unsigned int *)(a4 + 80));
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
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48), v16);
      v12[20] = ***(_DWORD ***)(a4 + 32);
      v17 = v26;
      v12[21] = 1;
      v12[24] = v17;
      *((_QWORD *)v12 + 11) = a1;
      v23 = a1 + 104;
      WfpAleIncrementWaitRefEx(a1 + 104, 1);
      v18 = (char *)v27;
      *((_DWORD *)v27 + 25) = *(_DWORD *)(a4 + 64);
      v19 = *(_DWORD *)(a4 + 80);
      if ( v19 )
      {
        memmove(v14, *(const void **)(a4 + 72), v19);
        *((_QWORD *)v18 + 13) = v14;
        *((_DWORD *)v18 + 28) = *(_DWORD *)(a4 + 80);
        v14 += *(unsigned int *)(a4 + 80);
      }
      v20 = *(_DWORD *)(a4 + 96);
      if ( v20 )
      {
        memmove(v14, *(const void **)(a4 + 88), v20);
        *((_QWORD *)v18 + 15) = v14;
        *((_DWORD *)v18 + 32) = *(_DWORD *)(a4 + 96);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 )
      {
        v23 = 0LL;
        WfpUpdateHash(v4, 8u, &v23);
        *((_QWORD *)v18 + 3) = (v23 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v25);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v18 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v25);
        IppResolveNeighbor(*(_QWORD *)v4, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v11) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       *(_QWORD *)(a4 + 32),
                       *(_QWORD *)a4,
                       0,
                       *(_QWORD *)v4,
                       (__int64)&Context,
                       (__int64)v18);
    }
    return (unsigned int)v11;
  }
  return OutgoingPhysicalInterfaceForTunnel;
}
