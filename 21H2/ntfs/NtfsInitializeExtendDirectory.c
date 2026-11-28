/*
 * XREFs of NtfsInitializeExtendDirectory @ 0x1C018D1F8
 * Callers:
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C0002D60 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00EADC0 (NtfsCheckFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C01210BC (NtfsAddLink.c)
 *     NtfsDeleteFcb @ 0x1C0123060 (NtfsDeleteFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsLookupEntry @ 0x1C013BE64 (NtfsLookupEntry.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeExtendDirectory(void *a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 *v5; // r14
  __int64 v6; // rcx
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r9d
  __int64 v15; // rax
  _BYTE v16[4]; // [rsp+60h] [rbp-168h] BYREF
  __int16 v17; // [rsp+64h] [rbp-164h] BYREF
  __int64 v18; // [rsp+68h] [rbp-160h] BYREF
  __int64 v19; // [rsp+70h] [rbp-158h] BYREF
  __int64 v20; // [rsp+78h] [rbp-150h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-148h] BYREF
  __int128 v22; // [rsp+88h] [rbp-140h] BYREF
  __int64 *v23; // [rsp+98h] [rbp-130h] BYREF
  UNICODE_STRING v24; // [rsp+A0h] [rbp-128h] BYREF
  PVOID v25[4]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v26[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _WORD v27[48]; // [rsp+130h] [rbp-98h] BYREF

  v25[2] = a1;
  v25[1] = (PVOID)a2;
  memset(v27, 0, 0x58uLL);
  *(_QWORD *)&v24.Length = 0x20000LL;
  v24.Buffer = (PWCH)&word_1C0068F00;
  v22 = 0LL;
  v23 = 0LL;
  Bcb = 0LL;
  LODWORD(v20) = 0;
  v18 = ExtendFileReference;
  Fcb = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6296), ExtendFileReference, 66, 0LL);
  v19 = Fcb;
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)&v27[33] = *(_QWORD *)L"$Extend";
  *(_DWORD *)&v27[37] = *(_DWORD *)L"end";
  v27[39] = aExtend_0[6];
  LODWORD(v22) = 917518;
  *((_QWORD *)&v22 + 1) = &v27[33];
  v25[0] = v27;
  v17 = 88;
  if ( NtfsLookupEntry((__int64)a1, *(_QWORD *)(a2 + 32), 1, (unsigned __int16 *)&v22, v25, &v17, 0LL, &v23, &Bcb, 0LL) )
  {
    v5 = v23;
    if ( *(_DWORD *)v23 != 11 )
    {
      v15 = NtfsCreateFcb((__int64)a1, a2, *(volatile signed __int32 **)(a2 + 6296), *v23, 0, 0LL);
      *((_QWORD *)&v22 + 1) = (char *)v5 + 82;
      NtfsRemoveLink((__int64)a1, v15, *(_QWORD *)(a2 + 32), (const void **)&v22, 0LL, 0LL);
    }
  }
  if ( NtfsLookupInFileRecord((__int64)a1, Fcb, &v18, 128, &v24, 0LL, 0, 0LL, 0, (__int64)v26) )
    NtfsDeleteAttributeRecord((__int64)a1, Fcb, 7, (__int64)v26);
  NtfsCleanupAttributeContext(v6, v26);
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v18, 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 4596061, v7, Fcb + 8, Fcb, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1030046215DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 4596061LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, Fcb + 8, v19, 4596061LL);
  }
  NtfsCheckFileRecord((__int64)a1, v26[1], (__int64)&v18, 0LL, 1, &v20);
  v8 = v26[0] + *(unsigned __int16 *)(v26[0] + 20);
  *(_QWORD *)(Fcb + 128) = *(_QWORD *)v8;
  *(_QWORD *)(Fcb + 136) = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(Fcb + 144) = *(_QWORD *)(v8 + 16);
  v9 = *(_QWORD *)(v8 + 24);
  *(_QWORD *)(Fcb + 152) = v9;
  *(_QWORD *)(Fcb + 192) = v9;
  *(_DWORD *)(Fcb + 176) = *(_DWORD *)(v8 + 32);
  NtfsCleanupAttributeContext(v8, v26);
  *(_DWORD *)(Fcb + 176) |= 0x10000000u;
  memset(v26, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, Fcb, &v18, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    v16[0] = 0;
    memset(v27, 0, 0x58uLL);
    LOBYTE(v27[32]) = 7;
    *(_QWORD *)&v27[33] = *(_QWORD *)L"$Extend";
    *(_DWORD *)&v27[37] = *(_DWORD *)L"end";
    v27[39] = aExtend_0[6];
    LOBYTE(v10) = 1;
    NtfsAddLink((__int64)a1, v10, 0, *(_QWORD *)(a2 + 32), Fcb, (__int64)v27, 0LL, v16, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = (__int64 *)(a2 + 96);
  NtfsInitializeDirectory((int)a1, (__int64)v11);
  *(_DWORD *)(*v11 + 496) |= 0x100000u;
  NtfsCleanupAttributeContext(v12, v26);
  memset(v26, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         (__int64)a1,
         Fcb,
         (_DWORD *)(Fcb + 8),
         160,
         &NtfsFileNameIndex,
         0LL,
         0,
         0LL,
         0,
         (__int64)v26) )
  {
    NtfsUpdateScbFromAttribute((__int64)a1, *v11, v26[0], v14);
    NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v11 + 264), *v11, (struct _CC_FILE_SIZES *)(*v11 + 24));
  }
  NtfsCleanupAttributeContext(v13, v26);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( !*v11 )
    NtfsDeleteFcb((__int64)a1, &v19, 0LL);
}
