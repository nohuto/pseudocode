/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C00CC870
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014B20 (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CD1F0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C00CDF5C (NtfsAddFileEntryToBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(_SLIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  char v6; // di
  int v7; // r12d
  _DWORD *v8; // rdx
  int v9; // eax
  char v10; // al
  char v11; // r12
  int v12; // r14d
  __int64 v13; // rdi
  char v14; // si
  __int64 Scb; // rdx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // r10d
  bool v25; // r9
  unsigned int i; // r8d
  char v27; // r14
  char v28; // al
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // r10
  unsigned int j; // r8d
  __int64 v33; // r11
  __int64 v34; // rcx
  size_t Size; // [rsp+38h] [rbp-150h]
  size_t Sizea; // [rsp+38h] [rbp-150h]
  size_t v38; // [rsp+40h] [rbp-148h]
  size_t v39; // [rsp+40h] [rbp-148h]
  bool v40; // [rsp+51h] [rbp-137h]
  char v41; // [rsp+52h] [rbp-136h]
  bool v42; // [rsp+54h] [rbp-134h]
  unsigned int v43; // [rsp+58h] [rbp-130h]
  __int64 v44; // [rsp+68h] [rbp-120h] BYREF
  __int64 v45; // [rsp+70h] [rbp-118h]
  __int64 v46; // [rsp+78h] [rbp-110h] BYREF
  __int64 v47; // [rsp+80h] [rbp-108h]
  __int64 v48[12]; // [rsp+90h] [rbp-F8h] BYREF
  UNICODE_STRING String2; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v50; // [rsp+100h] [rbp-88h] BYREF
  __int64 v51; // [rsp+110h] [rbp-78h]
  __int64 v52; // [rsp+118h] [rbp-70h]
  _SLIST_ENTRY *v53; // [rsp+120h] [rbp-68h]
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp-60h] BYREF
  WCHAR SourceString[8]; // [rsp+138h] [rbp-50h] BYREF

  v53 = a1;
  v52 = a2;
  v51 = 0LL;
  v6 = 0;
  v42 = 0;
  v7 = 0;
  v43 = 0;
  memset(v48, 0, 0x58uLL);
  v8 = *(_DWORD **)(a3 + 64);
  v9 = v8[2];
  if ( v9 == 2 )
  {
    v22 = *(_DWORD *)(a2 + 8);
    if ( v22 < v8[4 * v8[3] + 4] || (v23 = v8[4 * v8[3] + 6], v22 > v23) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1199776LL);
      v7 = -1073741267;
      v43 = -1073741267;
      goto LABEL_97;
    }
    v42 = v22 == v23;
  }
  else if ( v9 == 3 )
  {
    v24 = v8[1];
    if ( v24 )
    {
      v25 = 0;
      for ( i = 0; i < v24; ++i )
      {
        if ( *(unsigned __int8 *)(a2 + 37) == v8[i + 4] )
          goto LABEL_3;
      }
    }
    else
    {
      v25 = *(_BYTE *)(a2 + 37) != 0;
    }
    if ( !v25 )
      goto LABEL_97;
  }
LABEL_3:
  if ( (*v8 & 0x800) != 0 )
  {
    v27 = 0;
    v28 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v48);
    while ( v28 )
    {
      v30 = v48[0];
      if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *(_DWORD *)v48[0] == 256 )
      {
        if ( *(_BYTE *)(v48[0] + 9) )
        {
          wcscpy((wchar_t *)SourceString, L"$DSC");
          DestinationString = 0LL;
          String2 = 0LL;
          RtlInitUnicodeString(&DestinationString, SourceString);
          String2.MaximumLength = 2 * *(unsigned __int8 *)(v30 + 9);
          String2.Length = String2.MaximumLength;
          String2.Buffer = (PWCH)(v30 + *(unsigned __int16 *)(v30 + 10));
          if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
          {
            v27 = 1;
            break;
          }
        }
      }
      if ( v6 )
      {
        v28 = 0;
      }
      else
      {
        if ( v48[5] )
        {
          LODWORD(Sizea) = 0;
          v28 = NtfsLookupExternalAttribute((int)a1, a2, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v48);
        }
        else
        {
          LODWORD(v38) = 0;
          v28 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, v38, (__int64)v48);
        }
        if ( !v28 )
        {
          v6 = 1;
          NtfsCleanupAttributeContext(v29, v48);
          memset(v48, 0, 0x58uLL);
          LODWORD(v38) = 0;
          v28 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, v38, (__int64)v48);
        }
      }
    }
    NtfsCleanupAttributeContext(v29, v48);
    memset(v48, 0, 0x58uLL);
    if ( !v27 )
      goto LABEL_30;
  }
  LODWORD(v38) = 0;
  v10 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, v38, (__int64)v48);
  v41 = 0;
  while ( v10 )
  {
    v50 = 0LL;
    v47 = 0LL;
    v11 = 0;
    v40 = 1;
    v12 = 0;
    v13 = v48[0];
    if ( *(_BYTE *)(v48[0] + 8) )
    {
      v14 = 0;
      v40 = *(_QWORD *)(v48[0] + 16) == 0LL;
    }
    else
    {
      v14 = 1;
      v12 = 12;
    }
    WORD1(v50) = 2 * *(unsigned __int8 *)(v48[0] + 9);
    LOWORD(v50) = WORD1(v50);
    if ( *(_BYTE *)(v48[0] + 9) )
      *((_QWORD *)&v50 + 1) = v48[0] + *(unsigned __int16 *)(v48[0] + 10);
    Scb = NtfsCreateScb((_DWORD)a1, a2, *(_DWORD *)v48[0], (unsigned int)&v50, 0, 0LL, 0LL);
    *(_QWORD *)SourceString = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, Scb, v13);
      Scb = *(_QWORD *)SourceString;
    }
    v16 = *(_DWORD **)(a3 + 64);
    if ( (*v16 & 4) == 0 && v16[2] != 1 )
    {
      v7 = NtfsAddFileEntryToBuffer((_DWORD)a1);
      v43 = v7;
      if ( v7 < 0 )
        goto LABEL_97;
      break;
    }
    if ( v14 )
    {
      if ( (*v16 & 0x20) == 0 )
        goto LABEL_15;
    }
    else
    {
      if ( !v40 )
        goto LABEL_15;
      v46 = 0LL;
      v44 = 0LL;
      v18 = 0LL;
      v45 = 0LL;
      v19 = *(__int64 *)(v13 + 40) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      v47 = v19;
      while ( v18 <= v19 )
      {
        if ( v11 )
          goto LABEL_37;
        v44 = 0LL;
        if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, Scb, 0, v18, &v46, &v44, 0LL, 0LL) )
        {
          v20 = *(_QWORD *)(a3 + 64);
          if ( *(_DWORD *)(v20 + 8) != 1 )
            goto LABEL_37;
          v31 = v44 + v46 - 1;
          if ( !v44 )
            v31 = v46;
          for ( j = 0; j < *(_DWORD *)(v20 + 4); ++j )
          {
            v33 = *(_QWORD *)(v20 + 16LL * j + 16);
            if ( v46 <= *(_QWORD *)(v20 + 16LL * j + 24) + v33 - 1 && v31 >= v33 )
            {
              v11 = 1;
              break;
            }
          }
          v18 += v44;
        }
        else if ( v44 <= 0 )
        {
          ++v18;
        }
        else
        {
          v18 += v44;
        }
        v45 = v18;
        Scb = *(_QWORD *)SourceString;
        v19 = v47;
      }
      if ( !v11 )
      {
        if ( (**(_DWORD **)(a3 + 64) & 0x20) == 0 )
          goto LABEL_15;
        v12 |= 8u;
      }
    }
LABEL_37:
    v21 = *(_QWORD *)SourceString;
    if ( !*(_BYTE *)(a3 + 32) )
    {
      v7 = NtfsAddFileEntryToBuffer((_DWORD)a1);
      v43 = v7;
      if ( v7 < 0 )
        goto LABEL_97;
    }
    if ( (**(_DWORD **)(a3 + 64) & 4) == 0 )
      break;
    v7 = NtfsAddStreamLayoutEntryToBuffer((_DWORD)a1, a3, (unsigned int)v48, v13, v21, v12, v47);
    v43 = v7;
    if ( v7 < 0 )
      goto LABEL_97;
LABEL_15:
    if ( v41 )
    {
      v10 = 0;
    }
    else
    {
      if ( v48[5] )
      {
        LODWORD(Size) = 0;
        v10 = NtfsLookupExternalAttribute((int)a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v48);
      }
      else
      {
        LODWORD(v39) = 0;
        v10 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, v39, (__int64)v48);
      }
      if ( !v10 )
      {
        v41 = 1;
        if ( v48[2] )
        {
          CcUnpinData((PVOID)v48[2]);
          v48[2] = 0LL;
        }
        if ( v48[5] )
        {
          CcUnpinData((PVOID)v48[5]);
          v48[5] = 0LL;
        }
        if ( v48[9] )
        {
          CcUnpinData((PVOID)v48[9]);
          v48[9] = 0LL;
        }
        memset(v48, 0, 0x58uLL);
        LODWORD(v39) = 0;
        v10 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, v39, (__int64)v48);
      }
    }
  }
  if ( *(_BYTE *)(a3 + 32) )
  {
    v17 = *(_QWORD *)(a3 + 8);
    if ( v17 )
    {
      *(_BYTE *)(a3 + 33) = 1;
      *(_DWORD *)(v17 + 4) = *(_DWORD *)a3 - v17;
      *(_BYTE *)(a3 + 33) = 0;
    }
    *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
    *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
    ++*(_DWORD *)(a3 + 36);
    *(_BYTE *)(a3 + 32) = 0;
  }
LABEL_30:
  v7 = v43;
LABEL_97:
  if ( v48[2] )
  {
    CcUnpinData((PVOID)v48[2]);
    v48[2] = 0LL;
  }
  if ( v48[5] )
  {
    CcUnpinData((PVOID)v48[5]);
    v48[5] = 0LL;
  }
  if ( v48[9] )
  {
    CcUnpinData((PVOID)v48[9]);
    v48[9] = 0LL;
  }
  NtfsFreeSnapshotsForFcb(a1, a2);
  v34 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v34 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v34 + 72) + 168LL) == a2 )
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  if ( v7 >= 0 && v42 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1200270LL);
    v43 = -1073741267;
  }
  if ( NtfsStatusDebugFlags
    && v43
    && v43 != 294
    && v43 - 298 > 1
    && v43 < 0xFFFFFFED
    && v43 != -1073741608
    && v43 != -1073741802
    && v43 + 2147483643 > 1
    && v43 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v43, 1200273LL);
  }
  return v43;
}
