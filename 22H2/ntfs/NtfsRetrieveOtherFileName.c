/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00E1790
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsRestartIndexEnumeration @ 0x1C0150338 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C000E6F4 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     FindFirstIndexEntry @ 0x1C00DADB0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00DB440 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00DD800 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00DDCA0 (NtfsCheckFileRecord.c)
 *     FindNextIndexEntry @ 0x1C00E1350 (FindNextIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C01061EC (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C01FC97C (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        _DWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        LARGE_INTEGER **a8)
{
  __int64 *v9; // r15
  _DWORD *v10; // r12
  LARGE_INTEGER v12; // rdx
  LARGE_INTEGER *v13; // r14
  unsigned __int8 v14; // r8
  _QWORD *QuadPart; // rbx
  __int64 v16; // rax
  bool v17; // cc
  __int16 v18; // r14
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v23; // r9
  _QWORD *v24; // rax
  __int64 v25; // rcx
  int v26; // edx
  __int64 v27; // r8
  LARGE_INTEGER v28; // r14
  char *v29; // rbx
  char *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r15
  BOOLEAN v33; // r12
  __int16 v34; // cx
  char IndexBuffer; // al
  int v36; // [rsp+20h] [rbp-D1h]
  unsigned __int16 v37; // [rsp+40h] [rbp-B1h]
  int v38[2]; // [rsp+48h] [rbp-A9h]
  __int64 v39; // [rsp+50h] [rbp-A1h] BYREF
  PVOID v40; // [rsp+58h] [rbp-99h] BYREF
  __int64 *v41; // [rsp+60h] [rbp-91h]
  _DWORD *v42; // [rsp+68h] [rbp-89h]
  __int64 v43; // [rsp+70h] [rbp-81h]
  _BYTE *v44; // [rsp+78h] [rbp-79h]
  __int128 Buffer; // [rsp+80h] [rbp-71h] BYREF
  int v46[20]; // [rsp+90h] [rbp-61h] BYREF

  v9 = a3;
  v10 = a1;
  v43 = a2;
  v41 = a3;
  v42 = a1;
  v44 = a7;
  memset(v46, 0, 0x48uLL);
  v12.QuadPart = v9[22];
  *a7 = 0;
  *(LARGE_INTEGER *)v38 = v12;
  if ( a4 == *(_QWORD *)(a2 + 168) && (*(_WORD *)(a4 + 12) & 0x4000) != 0 )
    return (char *)(a4 + *(unsigned __int16 *)(a4 + 8));
  v13 = *(LARGE_INTEGER **)(a2 + 136);
  v14 = ~*(_BYTE *)(a4 + 81);
  v37 = ~*(unsigned __int8 *)(a4 + 81);
  QuadPart = (_QWORD *)v13[13].QuadPart;
  if ( !*QuadPart && QuadPart != (_QWORD *)v13[12].QuadPart )
  {
    IndexBuffer = ReadIndexBuffer((__int64)v10, (__int64)v9, 0LL, 5, (__int64)v13, v13[13]);
    v12 = *(LARGE_INTEGER *)v38;
    if ( !IndexBuffer )
    {
LABEL_8:
      if ( v9[3] <= 0x10000 )
        goto LABEL_9;
      v40 = 0LL;
      Buffer = 0LL;
      NtfsReadMftRecord((__int64)v10, v12, (_QWORD *)a4, 0LL, v36, 0, (PVOID *)(a5 + 16), &v40);
      if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
      {
        *(_QWORD *)&Buffer = *(_QWORD *)a4;
        ExAcquirePushLockSharedEx(*(_QWORD *)v38 + 656LL, 0LL);
        *(_WORD *)(a5 + 330) |= 1u;
        v24 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v38 + 1344LL), &Buffer);
        if ( v24 )
        {
          v32 = v24[1];
          v33 = NtfsAcquireResourceShared(v25, v32, 0);
          if ( v33 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v32 + 28));
            *(_QWORD *)(a5 + 352) = v32;
          }
          ExReleasePushLockEx(*(_QWORD *)v38 + 656LL, 0LL);
          v34 = *(_WORD *)(a5 + 330) & 0xFFFE;
          *(_WORD *)(a5 + 330) = v34;
          if ( !v33 )
          {
            if ( !a6 )
            {
              *(_QWORD *)(v43 + 176) = *(_QWORD *)a4;
              *v44 = 1;
              return 0LL;
            }
            v9 = v41;
            v10 = v42;
            v28 = *(LARGE_INTEGER *)v38;
            goto LABEL_58;
          }
          v9 = v41;
          v10 = v42;
        }
      }
      v26 = (int)v40;
      LODWORD(v39) = 0;
      if ( (*((_BYTE *)v40 + 22) & 1) == 0 || *((_QWORD *)v40 + 4) || *((_WORD *)v40 + 8) != *(_WORD *)(a4 + 6) )
      {
        if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)v38 + 656LL, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
        }
        NtfsAttachCorruption_IndexEntry((int)v10, v26, 1314266, v23, (int)v9, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
        NtfsAttachRepairInfoPriv((__int64)v10, 0, 0LL, (_LIST_ENTRY *)0x14A00140DDALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v10, 3221225730LL, 1314266LL);
        NtfsRaiseStatusInternal((__int64)v10, -1073741566, v9[21] + 8, v9[21], 1314266LL);
      }
      v28 = *(LARGE_INTEGER *)v38;
      if ( !NtfsCheckFileRecord((__int64)v10, (__int64)v40, a4, 0LL, 0, &v39) )
      {
        if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(*(_QWORD *)v38 + 656LL, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
        }
        NtfsCheckFileRecord((__int64)v10, (__int64)v40, a4, 0LL, 1, &v39);
      }
      v29 = (char *)v40 + *((unsigned __int16 *)v40 + 10);
      v30 = (char *)v40 + *((unsigned int *)v40 + 6);
      if ( v29 < v30 )
      {
        v27 = v37;
        while ( *(_DWORD *)v29 <= 0x30u )
        {
          if ( *(_DWORD *)v29 == 48 )
          {
            v31 = *((unsigned __int16 *)v29 + 10);
            if ( (v29[v31 + 65] & 3 & (unsigned __int8)v37) != 0 )
            {
              if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
              {
                ExReleasePushLockEx(*(_QWORD *)v38 + 656LL, 0LL);
                *(_WORD *)(a5 + 330) &= ~1u;
                LOWORD(v31) = *((_WORD *)v29 + 10);
              }
              return &v29[(unsigned __int16)v31];
            }
          }
          v29 += *((unsigned int *)v29 + 1);
          if ( v29 >= v30 )
            break;
        }
      }
      v34 = *(_WORD *)(a5 + 330);
LABEL_58:
      if ( (v34 & 1) != 0 )
      {
        ExReleasePushLockEx(v28.QuadPart + 656, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsReinitializeIndexContext(v10, a5, v27, v23);
LABEL_9:
      v17 = *(_BYTE *)(a4 + 80) <= 1u;
      HIWORD(v46[16]) = *(_WORD *)(a4 + 82);
      if ( v17 )
      {
        LOWORD(v46[17]) = 42;
        v18 = 4;
        LOBYTE(v46[16]) = 2;
      }
      else
      {
        v18 = 6;
        LOWORD(v46[17]) = *(_WORD *)(a4 + 84);
        HIWORD(v46[17]) = 42;
        LOBYTE(v46[16]) = 3;
      }
      while ( 1 )
      {
        FindFirstIndexEntry(v10, (__int64)v9, (__int64)v46, a5);
        if ( FindNextIndexEntry((__int64)v10, (__int64)v9, (__int64)v46, 1, 1u, a5, 0, 0LL) )
          break;
LABEL_67:
        if ( HIWORD(v46[16]) == 42 && v18 == 2 )
          return 0LL;
        NtfsReinitializeIndexContext(v10, a5, v19, v20);
        HIWORD(v46[16]) = 42;
        v18 = 2;
        LOBYTE(v46[16]) = 1;
      }
      while ( 1 )
      {
        v21 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
        if ( *(_DWORD *)v21 == *(_DWORD *)a4 && (*(_BYTE *)(v21 + 81) & 3 & (unsigned __int8)v37) != 0 )
          break;
        if ( !FindNextIndexEntry((__int64)v10, (__int64)v9, (__int64)v46, 1, 1u, a5, 1, 0LL) )
          goto LABEL_67;
      }
      if ( a8 )
      {
        *a8 = (LARGE_INTEGER *)a5;
        a8[1] = (LARGE_INTEGER *)v21;
      }
      return (char *)(v21 + 16);
    }
    v14 = v37;
  }
  v16 = QuadPart[2] + *(unsigned int *)QuadPart[2];
  if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
    goto LABEL_8;
  while ( *(_DWORD *)v16 != *(_DWORD *)a4 || (*(_BYTE *)(v16 + 81) & 3 & v14) == 0 )
  {
    v16 += *(unsigned __int16 *)(v16 + 8);
    if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
    {
      v12 = *(LARGE_INTEGER *)v38;
      goto LABEL_8;
    }
  }
  if ( a8 )
  {
    *a8 = v13;
    a8[1] = (LARGE_INTEGER *)v16;
  }
  return (char *)(v16 + 16);
}
