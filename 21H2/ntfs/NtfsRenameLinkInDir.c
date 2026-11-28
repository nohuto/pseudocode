/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C0137784
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C0122DB0 (NtfsFullDeleteLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C0136E30 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C0137C34 (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C013825C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C02573D0 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const void **a6,
        char a7,
        int a8,
        const void **a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD *v15; // r12
  __int64 *v16; // r13
  __int64 v17; // r9
  UNICODE_STRING *v18; // r8
  char v19; // cl
  __int64 *v20; // rax
  unsigned int v21; // esi
  char v22; // di
  __int64 v24; // rcx
  __int64 v25; // rdi
  char i; // cl
  __int64 v27; // rdi
  char v28; // al
  const void **v29; // r9
  _QWORD *Lcb; // rax
  char v31; // cl
  bool v32; // zf
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v34; // [rsp+50h] [rbp-C8h]
  char v35; // [rsp+51h] [rbp-C7h]
  __int64 *v36; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v37; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v38; // [rsp+68h] [rbp-B0h]
  __int128 v39; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+80h] [rbp-98h]
  __int64 v41[12]; // [rsp+90h] [rbp-88h] BYREF

  v39 = 0LL;
  v34 = a7;
  v15 = 0LL;
  v37 = 0LL;
  v16 = 0LL;
  v36 = 0LL;
  memset(v41, 0, 0x58uLL);
  v18 = 0LL;
  v35 = 0;
  v19 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v19 - 1) <= 1u )
  {
    v20 = NtfsLookupLcbByFlags(a3, (v19 == 1) + 1);
    v16 = v20;
    v36 = v20;
    if ( v20 && (*(_BYTE *)(v20[24] + 65) & 3) == 2 && a7 == 1 )
    {
      v35 = 1;
      for ( i = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v18,
                  (__int64)v18,
                  (char)v18,
                  v18,
                  (int)v18,
                  (__int64)v41); ; i = v28 )
      {
        v18 = 0LL;
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1001654, v17, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F48B6LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1001654LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 1001654LL);
        }
        v27 = v41[0] + *(unsigned __int16 *)(v41[0] + 20);
        v40 = v27;
        if ( (*(_BYTE *)(v27 + 65) & 3) == 2 )
          break;
        if ( v41[5] )
        {
          LODWORD(Size) = 0;
          v28 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v41);
        }
        else
        {
          v28 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v41);
        }
      }
      *((_QWORD *)&v39 + 1) = v27 + 66;
      LOWORD(v39) = 2 * *(unsigned __int8 *)(v27 + 64);
      WORD1(v39) = v39;
      v34 = 2;
    }
    else
    {
      v39 = *(_OWORD *)a6;
    }
  }
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v29 = a6;
    if ( (a8 & 0x400) == 0 )
      v29 = a9;
    Lcb = NtfsCreateLcb(a1, a2, a3, v29, a10, (__int64)v18);
    v37 = Lcb;
    v15 = Lcb;
    LODWORD(v18) = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v31 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v31 - 1) <= 1u )
      {
        v16 = NtfsLookupLcbByFlags(a3, (v31 == 1) + 1);
        v36 = v16;
        v39 = *(_OWORD *)a6;
      }
    }
  }
  v21 = (unsigned int)v18;
  v38 = (unsigned int)v18;
  v22 = 1;
  do
  {
    LOBYTE(v17) = a7;
    NtfsRenameLcb(a1, a5, (_DWORD)a6, v17, v22);
    if ( v16 )
    {
      LOBYTE(v17) = v34;
      NtfsRenameLcb(a1, (_DWORD)v16, (unsigned int)&v39, v17, v22);
      if ( !v22 && v34 == a7 )
      {
        NtfsCombineLcbs(a1, a5, v16, 0LL);
        NtfsFullDeleteLcb(0LL, v16[3], (PVOID *)&v36);
        v16 = v36;
      }
    }
    if ( v15 )
    {
      if ( (a8 & 0x10000) == 0 )
      {
        LOBYTE(v17) = a7;
        NtfsRenameLcb(a1, (_DWORD)v15, (_DWORD)a6, v17, v22);
      }
      v32 = v22 == 0;
      v25 = a5;
      if ( v32 )
      {
        LOBYTE(v17) = 1;
        NtfsCombineLcbs(a1, a5, v15, v17);
        NtfsFullDeleteLcb(0LL, v15[3], (PVOID *)&v37);
        v15 = v37;
      }
    }
    else
    {
      v25 = a5;
    }
    if ( !v21 )
    {
      if ( !a11 )
        a11 = *(_QWORD *)(v25 + 192);
      NtfsWriteUsnForRenameAndCommit(a1, a3, a4, a11, a12);
    }
    v38 = ++v21;
    v22 = 0;
  }
  while ( v21 < 2 );
  if ( v35 )
    NtfsCleanupAttributeContext(v24, v41);
}
