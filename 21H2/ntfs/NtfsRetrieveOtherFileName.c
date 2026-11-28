/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00E2BF0
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00E0CB8 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00E7C60 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00EADC0 (NtfsCheckFileRecord.c)
 *     NtfsReinitializeIndexContext @ 0x1C013E680 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C020043C (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        __int64 *a8)
{
  __int64 *v9; // r15
  __int64 v10; // r12
  __int64 v12; // rdx
  __int64 v13; // r14
  unsigned __int8 v14; // r8
  _QWORD *v15; // rbx
  __int64 v16; // rax
  bool v17; // cc
  __int16 v18; // r14
  __int64 v19; // rcx
  int v21; // r9d
  _QWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // r14
  char *v26; // rbx
  char *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r15
  BOOLEAN v30; // r12
  __int16 v31; // cx
  char IndexBuffer; // al
  int v33; // [rsp+20h] [rbp-D1h]
  unsigned __int8 v34; // [rsp+40h] [rbp-B1h]
  int v35[2]; // [rsp+48h] [rbp-A9h]
  __int64 v36; // [rsp+50h] [rbp-A1h] BYREF
  PVOID v37; // [rsp+58h] [rbp-99h] BYREF
  __int64 *v38; // [rsp+60h] [rbp-91h]
  __int64 v39; // [rsp+68h] [rbp-89h]
  __int64 v40; // [rsp+70h] [rbp-81h]
  _BYTE *v41; // [rsp+78h] [rbp-79h]
  __int128 Buffer; // [rsp+80h] [rbp-71h] BYREF
  int v43[18]; // [rsp+90h] [rbp-61h] BYREF

  v9 = a3;
  v10 = a1;
  v40 = a2;
  v38 = a3;
  v39 = a1;
  v41 = a7;
  memset(v43, 0, sizeof(v43));
  v12 = v9[22];
  *a7 = 0;
  *(_QWORD *)v35 = v12;
  if ( a4 == *(_QWORD *)(a2 + 168) && (*(_WORD *)(a4 + 12) & 0x4000) != 0 )
    return (char *)(a4 + *(unsigned __int16 *)(a4 + 8));
  v13 = *(_QWORD *)(a2 + 136);
  v14 = ~*(_BYTE *)(a4 + 81);
  v34 = v14;
  v15 = *(_QWORD **)(v13 + 104);
  if ( !*v15 && v15 != *(_QWORD **)(v13 + 96) )
  {
    IndexBuffer = ReadIndexBuffer(v10, (__int64)v9, v13, *(PVOID **)(v13 + 104));
    LODWORD(v12) = v35[0];
    if ( !IndexBuffer )
    {
LABEL_8:
      if ( v9[3] <= 0x10000 )
        goto LABEL_9;
      v37 = 0LL;
      Buffer = 0LL;
      NtfsReadMftRecord(v10, v12, a4, 0, v33, 0, (PVOID *)(a5 + 16), &v37);
      if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
      {
        *(_QWORD *)&Buffer = *(_QWORD *)a4;
        ExAcquirePushLockSharedEx(*(_QWORD *)v35 + 656LL, 0LL);
        *(_WORD *)(a5 + 330) |= 1u;
        v22 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v35 + 1344LL), &Buffer);
        if ( v22 )
        {
          v29 = v22[1];
          v30 = NtfsAcquireResourceShared(v23, v29, 0);
          if ( v30 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v29 + 28));
            *(_QWORD *)(a5 + 352) = v29;
          }
          ExReleasePushLockEx(*(_QWORD *)v35 + 656LL, 0LL);
          v31 = *(_WORD *)(a5 + 330) & 0xFFFE;
          *(_WORD *)(a5 + 330) = v31;
          if ( !v30 )
          {
            if ( !a6 )
            {
              *(_QWORD *)(v40 + 176) = *(_QWORD *)a4;
              *v41 = 1;
              return 0LL;
            }
            v9 = v38;
            v10 = v39;
            v25 = *(_QWORD *)v35;
            goto LABEL_57;
          }
          v9 = v38;
          v10 = v39;
        }
      }
      v24 = (int)v37;
      LODWORD(v36) = 0;
      if ( (*((_BYTE *)v37 + 22) & 1) == 0 || *((_QWORD *)v37 + 4) || *((_WORD *)v37 + 8) != *(_WORD *)(a4 + 6) )
      {
        if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)v35 + 656LL, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
        }
        NtfsAttachCorruption_IndexEntry(v10, v24, 1314286, v21, (int)v9, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
        NtfsAttachRepairInfoPriv(v10, 0, 0LL, (_LIST_ENTRY *)0x14A00140DEELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v10, 3221225730LL, 1314286LL);
        NtfsRaiseStatusInternal(v10, -1073741566, v9[21] + 8, v9[21], 1314286LL);
      }
      v25 = *(_QWORD *)v35;
      if ( !(unsigned __int8)NtfsCheckFileRecord(v10, 0, (__int64)&v36) )
      {
        if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)v35 + 656LL, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
        }
        NtfsCheckFileRecord(v10, 1, (__int64)&v36);
      }
      v26 = (char *)v37 + *((unsigned __int16 *)v37 + 10);
      v27 = (char *)v37 + *((unsigned int *)v37 + 6);
      if ( v26 < v27 )
      {
        while ( *(_DWORD *)v26 <= 0x30u )
        {
          if ( *(_DWORD *)v26 == 48 )
          {
            v28 = *((unsigned __int16 *)v26 + 10);
            if ( (v26[v28 + 65] & 3 & v34) != 0 )
            {
              if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)v35 + 656LL, 0LL);
                *(_WORD *)(a5 + 330) &= ~1u;
                LOWORD(v28) = *((_WORD *)v26 + 10);
              }
              return &v26[(unsigned __int16)v28];
            }
          }
          v26 += *((unsigned int *)v26 + 1);
          if ( v26 >= v27 )
            break;
        }
      }
      v31 = *(_WORD *)(a5 + 330);
LABEL_57:
      if ( (v31 & 1) != 0 )
      {
        ExReleasePushLockEx(v25 + 656, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsReinitializeIndexContext(v10);
LABEL_9:
      v17 = *(_BYTE *)(a4 + 80) <= 1u;
      HIWORD(v43[16]) = *(_WORD *)(a4 + 82);
      if ( v17 )
      {
        LOWORD(v43[17]) = 42;
        v18 = 4;
        LOBYTE(v43[16]) = 2;
      }
      else
      {
        v18 = 6;
        LOWORD(v43[17]) = *(_WORD *)(a4 + 84);
        HIWORD(v43[17]) = 42;
        LOBYTE(v43[16]) = 3;
      }
      while ( 1 )
      {
        FindFirstIndexEntry(v10, (int)v9, (int)v43, a5);
        if ( (unsigned __int8)FindNextIndexEntry(v10, (__int64)v9, 1, a5, 0, 0LL) )
          break;
LABEL_66:
        if ( HIWORD(v43[16]) == 42 && v18 == 2 )
          return 0LL;
        NtfsReinitializeIndexContext(v10);
        HIWORD(v43[16]) = 42;
        v18 = 2;
        LOBYTE(v43[16]) = 1;
      }
      while ( 1 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
        if ( *(_DWORD *)v19 == *(_DWORD *)a4 && (*(_BYTE *)(v19 + 81) & 3 & v34) != 0 )
          break;
        if ( !(unsigned __int8)FindNextIndexEntry(v10, (__int64)v9, 1, a5, 1, 0LL) )
          goto LABEL_66;
      }
      if ( a8 )
      {
        *a8 = a5;
        a8[1] = v19;
      }
      return (char *)(v19 + 16);
    }
    v14 = v34;
  }
  v16 = v15[2] + *(unsigned int *)v15[2];
  if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
    goto LABEL_8;
  while ( *(_DWORD *)v16 != *(_DWORD *)a4 || (*(_BYTE *)(v16 + 81) & 3 & v14) == 0 )
  {
    v16 += *(unsigned __int16 *)(v16 + 8);
    if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
    {
      LODWORD(v12) = v35[0];
      goto LABEL_8;
    }
  }
  if ( a8 )
  {
    *a8 = v13;
    a8[1] = v16;
  }
  return (char *)(v16 + 16);
}
