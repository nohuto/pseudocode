/*
 * XREFs of NtfsGrowMftsAttributeListAllocation @ 0x1C01AE290
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qq @ 0x1C0043498 (WPP_SF_qq.c)
 *     WPP_SF_qqqi @ 0x1C0043DC4 (WPP_SF_qqqi.c)
 *     WPP_SF_qqi @ 0x1C004DA04 (WPP_SF_qqi.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 */

void __fastcall NtfsGrowMftsAttributeListAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r12
  PSLIST_ENTRY Scb; // rax
  int v10; // r9d
  __int64 v11; // r13
  __int128 v12; // [rsp+58h] [rbp-A0h] BYREF
  int v13[24]; // [rsp+70h] [rbp-88h] BYREF

  memset(v13, 0, 0x58uLL);
  v12 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL);
  NtfsAcquireSharedFcb(a1, v4, 0LL, 0);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
  {
    v6 = *(_QWORD *)v13;
    LOBYTE(v5) = *(_BYTE *)(*(_QWORD *)v13 + 8LL);
    if ( (_BYTE)v5 )
      v7 = *(_QWORD *)(*(_QWORD *)v13 + 40LL);
    else
      v7 = *(unsigned int *)(*(_QWORD *)v13 + 16LL);
    if ( v7 < 0x40000 )
    {
      if ( (_BYTE)v5 )
      {
        v8 = (unsigned int)(0x40000 - *(_DWORD *)(*(_QWORD *)v13 + 40LL));
        LOWORD(v12) = 0;
        *((_QWORD *)&v12 + 1) = 0LL;
        Scb = NtfsCreateScb(a1, v4, 32, (const void **)&v12, 0, 0LL, 0LL);
        v11 = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v6, v10);
          NtfsSnapshotScb(a1, v11);
        }
        NtfsCreateInternalAttributeStream(a1, v11, 1, 0, (__int64)L",.", 0LL);
        NtfsAddAllocation(
          a1,
          *(_FILE_OBJECT **)(v11 + 264),
          v11,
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
            (__int64)&WPP_dccd2c8ee04930a240321bc884b87d60_Traceguids,
            a2,
            a1,
            v11,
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
        NtfsConvertToNonresident(a1, v4, v6, 0, v13);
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
        (__int64)&WPP_dccd2c8ee04930a240321bc884b87d60_Traceguids,
        a2,
        a1);
    }
  }
  NtfsCleanupAttributeContext((__int64)v5, v13);
  NtfsReleaseFcbEx(a1, v4, 0);
}
