/*
 * XREFs of WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D670
 * Callers:
 *     IppInspectForwardedPacket @ 0x1C012BC50 (IppInspectForwardedPacket.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     IppDereferenceInterface @ 0x1C003AE8C (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0047320 (IppResolveNeighbor.c)
 *     IpNlpReferenceNextHop @ 0x1C007C420 (IpNlpReferenceNextHop.c)
 *     WfpHashtableInsert @ 0x1C0098240 (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00A05BC (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01C10DC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpNlShimDiscoverPhysicalNexthopInterface(int a1, __int64 *a2)
{
  __int64 v2; // r8
  unsigned __int8 *v3; // r14
  __int64 v4; // r9
  unsigned int OutgoingPhysicalInterfaceForTunnel; // edi
  __int64 v8; // rax
  _DWORD *v9; // rbx
  unsigned int *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  char *v16; // rbx
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v19; // [rsp+78h] [rbp+38h] BYREF
  void *v20; // [rsp+80h] [rbp+40h] BYREF
  PVOID Context; // [rsp+88h] [rbp+48h] BYREF

  v2 = a2[4];
  v3 = (unsigned __int8 *)(a2 + 7);
  v4 = a2[7];
  Context = 0LL;
  v20 = 0LL;
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                         a2[2],
                                         0,
                                         v2,
                                         v4,
                                         (__int64)&Context,
                                         0LL);
  if ( Context )
    IppDereferenceInterface(Context);
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
  {
    *(_WORD *)&v19.OldIrql = 0;
    v19.Flags = 0;
    v8 = WfpPoolAllocNonPaged(0xC0uLL, 0x636E7454u, &v20);
    if ( !v8 )
    {
      v9 = v20;
      memset(v20, 0, 0xC0uLL);
      v10 = *(unsigned int **)v3;
      *(_QWORD *)v9 = *(_QWORD *)v3;
      IpNlpReferenceNextHop(v10);
      v9[12] = a1;
      memmove(v9 + 13, (const void *)a2[5], a1 != 0 ? 16LL : 4LL);
      v11 = a2[8];
      *((_QWORD *)v9 + 9) = v11;
      NetioReferenceNetBufferList(v11, v12);
      *((_QWORD *)v9 + 10) = **(unsigned int **)a2[2];
      memmove((char *)v9 + 166, (const void *)a2[4], a1 != 0 ? 16LL : 4LL);
      v9[46] = *((_DWORD *)a2 + 12);
      v13 = *a2;
      *((_QWORD *)v9 + 17) = *a2;
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 152));
      v14 = v20;
      *((_DWORD *)v20 + 36) = *((_DWORD *)a2 + 2);
      v15 = a2[2];
      v14[19] = v15;
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
      v16 = (char *)v20;
      *((_DWORD *)v20 + 40) = *((_DWORD *)a2 + 6);
      v16[164] = *((_BYTE *)a2 + 12);
      v16[165] = *((_BYTE *)a2 + 28);
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 )
      {
        v18 = 0LL;
        WfpUpdateHash(v3, 8u, &v18);
        *((_QWORD *)v16 + 3) = (v18 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v19);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v16 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v19);
        IppResolveNeighbor(*(_QWORD *)v3, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v8) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                      a2[2],
                      0,
                      a2[4],
                      *(_QWORD *)v3,
                      (__int64)&Context,
                      (__int64)v16);
    }
    return (unsigned int)v8;
  }
  return OutgoingPhysicalInterfaceForTunnel;
}
