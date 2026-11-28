/*
 * XREFs of NtfsScanMftBitmap @ 0x1C01ACB48
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_DD @ 0x1C0044A38 (WPP_SF_DD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsScanMftBitmap(__int64 a1, __int64 a2)
{
  char v4; // si
  int v5; // r9d
  __int64 v6; // rax
  const UNICODE_STRING *v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // rdx
  char v10; // al
  int v11; // r9d
  __int64 v12; // rdx
  unsigned int v13; // ecx
  _WORD *v14; // rdx
  unsigned int i; // ebx
  __int64 v16; // rcx
  PVOID v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-B8h]
  size_t Size; // [rsp+38h] [rbp-A0h]
  _WORD *v20; // [rsp+58h] [rbp-80h] BYREF
  __int64 v21[15]; // [rsp+60h] [rbp-78h] BYREF
  _DWORD v22[2]; // [rsp+F0h] [rbp+18h]
  PVOID BcbVoid; // [rsp+F8h] [rbp+20h] BYREF

  BcbVoid = 0LL;
  v20 = 0LL;
  v4 = 0;
  memset(v21, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 240LL),
          (PCUNICODE_STRING)(*(_QWORD *)(a2 + 48) + 248LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v21) )
  {
    v16 = *(_QWORD *)(a2 + 48);
    if ( (*(_DWORD *)(v16 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273893, v5, *(_QWORD *)(v16 + 168) + 8LL, *(_QWORD *)(v16 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900042DE5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 273893LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
        273893LL);
    }
  }
  v6 = *(_QWORD *)(a2 + 48);
  v7 = (const UNICODE_STRING *)(v6 + 248);
  v8 = *(_DWORD *)(v6 + 240);
  v9 = *(_QWORD *)(v6 + 168);
  if ( v21[5] )
  {
    LODWORD(Size) = 0;
    v10 = NtfsLookupExternalAttribute(a1, v9, v8, v7, 0LL, 0, 0LL, Size, (__int64)v21);
  }
  else
  {
    v10 = NtfsLookupInFileRecord(a1, v9, 0LL, v8, v7, 0LL, 0, 0LL, 0, (__int64)v21);
  }
  if ( v10 )
    *(_DWORD *)(a2 + 5256) |= 2u;
  v12 = *(_QWORD *)(a2 + 48);
  if ( (unsigned int)(*(__int64 *)(v12 + 32) >> *(_BYTE *)(a2 + 492)) < 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 273925, v11, *(_QWORD *)(v12 + 168) + 8LL, *(_QWORD *)(v12 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xD400042E05LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 273925LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL),
      273925LL);
  }
  NtfsPinStream(a1, *(_QWORD *)(a2 + 208), 0LL, 2u, &BcbVoid, (PVOID *)&v20);
  v13 = 0;
  v14 = v20;
  while ( v13 < 2 )
  {
    if ( *((_BYTE *)v14 + v13) != 0xFF )
    {
      if ( !v4 )
      {
        LOWORD(v22[0]) = *v14;
        v4 = 1;
      }
      *((_BYTE *)v14 + v13) = -1;
      v14 = v20;
    }
    ++v13;
  }
  if ( v4 )
  {
    for ( i = 0; i < 2; i += 4 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(v18) = v22[(unsigned __int64)i >> 2];
        WPP_SF_DD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x26u,
          (__int64)&WPP_abec283c20893363adac2fee4ba5b7d7_Traceguids,
          i,
          v18);
      }
    }
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
  v17 = BcbVoid;
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v17, v21);
}
