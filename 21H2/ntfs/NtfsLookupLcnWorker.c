/*
 * XREFs of NtfsLookupLcnWorker @ 0x1C021BA60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014B20 (NtfsFreeSnapshotsForFcb.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsAddLcnMatchToList @ 0x1C02134A0 (NtfsAddLcnMatchToList.c)
 */

__int64 __fastcall NtfsLookupLcnWorker(_SLIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  char v5; // r15
  _DWORD *v6; // rbx
  char v7; // al
  __int64 v8; // rcx
  __int64 v9; // rsi
  PSLIST_ENTRY Scb; // rax
  int v11; // r9d
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // r12
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v25; // [rsp+60h] [rbp-D8h]
  __int64 v26; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-C8h]
  __int64 v28; // [rsp+78h] [rbp-C0h] BYREF
  _BYTE *v29; // [rsp+80h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v31[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v33; // [rsp+158h] [rbp+20h]

  Bcb = 0LL;
  v29 = 0LL;
  v5 = 0;
  v33 = 0;
  v6 = (_DWORD *)(a2 + 8);
  NtfsPinMftRecord((__int64)a1, *(_QWORD *)(a2 + 96), (_QWORD *)(a2 + 8), 1, &Bcb, (PVOID *)&v29, 0LL);
  if ( (*(_DWORD *)(a2 + 4) & 1) != 0 || (v29[22] & 1) == 0 )
  {
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  else
  {
    memset(v31, 0, 0x58uLL);
    v7 = NtfsLookupInFileRecord((__int64)a1, a2, v6, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
    while ( v7 )
    {
      v9 = v31[0];
      if ( *(_BYTE *)(v31[0] + 8) && !*(_QWORD *)(v31[0] + 16) )
      {
        v30 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        v26 = 0LL;
        WORD1(v30) = 2 * *(unsigned __int8 *)(v31[0] + 9);
        LOWORD(v30) = WORD1(v30);
        if ( *(_BYTE *)(v31[0] + 9) )
          *((_QWORD *)&v30 + 1) = v31[0] + *(unsigned __int16 *)(v31[0] + 10);
        Scb = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v31[0], (const void **)&v30, 0, 0LL, 0LL);
        v12 = (__int64)Scb;
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute((__int64)a1, (__int64)Scb, v9, v11);
        v13 = 0LL;
        v27 = 0LL;
        v8 = *(_QWORD *)(a2 + 96);
        LOBYTE(v8) = *(_BYTE *)(v8 + 488);
        v14 = *(__int64 *)(v9 + 40) >> v8;
        while ( v13 <= v14 )
        {
          v15 = 0;
          v26 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, v12, 0, v13, &v28, &v26, 0LL, 0LL) )
          {
            v25 = 0;
            v8 = v26;
            v16 = v28;
            v17 = v26 + v28 - 1;
            if ( !v26 )
              v17 = v28;
            v18 = a3;
            while ( 1 )
            {
              v25 = v15;
              v19 = *(_QWORD *)(v18 + 24);
              if ( v15 >= *(_DWORD *)(v19 + 4) )
                break;
              v20 = *(_QWORD *)(v19 + 8LL * v15 + 8);
              if ( v20 >= v16 && v20 <= v17 )
              {
                NtfsAddLcnMatchToList((__int64)a1, v18, v12, v20);
                v16 = v28;
                v8 = v26;
                v18 = a3;
              }
              ++v15;
            }
            v13 += v8;
          }
          else if ( v26 <= 0 )
          {
            ++v13;
          }
          else
          {
            v13 += v26;
          }
          v27 = v13;
        }
        v5 = v33;
        v6 = (_DWORD *)(a2 + 8);
      }
      if ( v5 )
      {
        v7 = 0;
      }
      else
      {
        if ( v31[5] )
        {
          LODWORD(Size) = 0;
          v7 = NtfsLookupExternalAttribute((__int64)a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v31);
        }
        else
        {
          v7 = NtfsLookupInFileRecord((__int64)a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
        }
        if ( !v7 )
        {
          v5 = 1;
          v33 = 1;
          NtfsCleanupAttributeContext(v8, v31);
          memset(v31, 0, 0x58uLL);
          v7 = NtfsLookupInFileRecord((__int64)a1, a2, v6, 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v31);
        }
      }
    }
    NtfsCleanupAttributeContext(v8, v31);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsFreeSnapshotsForFcb(a1, a2);
    v21 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(*(_QWORD *)(v21 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v21 + 72) + 168LL) == a2 )
      NtfsReleaseFcbEx((__int64)a1, a2, 0);
  }
  return 0LL;
}
