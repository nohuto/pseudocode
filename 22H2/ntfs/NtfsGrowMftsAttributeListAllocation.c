/*
 * XREFs of NtfsGrowMftsAttributeListAllocation @ 0x1C01A4D60
 * Callers:
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C0019E04 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_qq @ 0x1C0041E24 (WPP_SF_qq.c)
 *     WPP_SF_qqqi @ 0x1C0042730 (WPP_SF_qqqi.c)
 *     WPP_SF_qqi @ 0x1C004C354 (WPP_SF_qqi.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 */

void __fastcall NtfsGrowMftsAttributeListAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r12
  PSLIST_ENTRY Scb; // rax
  __int64 v10; // r13
  __int128 v11; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v12[12]; // [rsp+70h] [rbp-88h] BYREF

  memset(v12, 0, 0x58uLL);
  v11 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL);
  NtfsAcquireSharedFcb(a1, v4, 0LL, 0);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    v6 = v12[0];
    LOBYTE(v5) = *(_BYTE *)(v12[0] + 8);
    if ( (_BYTE)v5 )
      v7 = *(_QWORD *)(v12[0] + 40);
    else
      v7 = *(unsigned int *)(v12[0] + 16);
    if ( v7 < 0x40000 )
    {
      if ( (_BYTE)v5 )
      {
        v8 = (unsigned int)(0x40000 - *(_DWORD *)(v12[0] + 40));
        LOWORD(v11) = 0;
        *((_QWORD *)&v11 + 1) = 0LL;
        Scb = NtfsCreateScb(a1, v4, 32, (const void **)&v11, 0, 0LL, 0LL);
        v10 = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v6);
          NtfsSnapshotScb(a1, v10);
        }
        NtfsCreateInternalAttributeStream(a1, v10, 1, 0, (__int64)L",.", 0LL);
        NtfsAddAllocation(
          a1,
          *(_FILE_OBJECT **)(v10 + 264),
          v10,
          *(__int64 *)(v6 + 40) >> *(_BYTE *)(a2 + 488),
          (v8 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488),
          0,
          0LL);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qqqi(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_2b395da4b76f36d5c7485e018275e537_Traceguids,
            a2,
            a1,
            v10,
            v7);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_qqi(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        NtfsConvertToNonresident(a1, v4, v6, 0, v12);
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_2b395da4b76f36d5c7485e018275e537_Traceguids,
        a2,
        a1);
    }
  }
  NtfsCleanupAttributeContext((__int64)v5, v12);
  NtfsReleaseFcbEx(a1, v4, 0);
}
