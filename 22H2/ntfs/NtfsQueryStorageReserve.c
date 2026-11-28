/*
 * XREFs of NtfsQueryStorageReserve @ 0x1C01558C4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsAcquireSharedStorageReserveTable @ 0x1C0032F4C (NtfsAcquireSharedStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C0155D70 (NtfsTelemetryStorageReserveFsctl.c)
 */

__int64 __fastcall NtfsQueryStorageReserve(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r14
  unsigned int v4; // edi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  unsigned __int64 j; // rcx
  __int128 *v9; // rsi
  unsigned int v10; // r13d
  __int128 *v11; // r12
  unsigned int v12; // r15d
  __int64 v13; // r9
  unsigned int v14; // r10d
  __int64 v15; // rbx
  int *v16; // r9
  int i; // r8d
  unsigned int v18; // edx
  __int64 v19; // r8
  unsigned int v20; // ebx
  PVOID PoolWithTag; // r14
  __int64 v22; // rdx
  unsigned __int64 v23; // rdi
  __int64 v24; // r9
  __int64 v25; // rsi
  char v27; // [rsp+40h] [rbp-B8h]
  unsigned int v28; // [rsp+44h] [rbp-B4h]
  __int64 v30; // [rsp+50h] [rbp-A8h] BYREF
  int v31; // [rsp+58h] [rbp-A0h]
  int v32; // [rsp+5Ch] [rbp-9Ch]
  int v33; // [rsp+60h] [rbp-98h]
  unsigned int v34; // [rsp+64h] [rbp-94h]
  __int128 *v35; // [rsp+68h] [rbp-90h]
  PVOID P; // [rsp+70h] [rbp-88h]
  int *v37; // [rsp+78h] [rbp-80h]
  unsigned __int64 v38; // [rsp+80h] [rbp-78h]
  __int64 v39; // [rsp+88h] [rbp-70h] BYREF
  __int64 v40; // [rsp+90h] [rbp-68h] BYREF
  __int128 *v41; // [rsp+98h] [rbp-60h]
  __int64 v42; // [rsp+A0h] [rbp-58h] BYREF
  __int128 v43; // [rsp+A8h] [rbp-50h] BYREF
  int v44; // [rsp+B8h] [rbp-40h]

  v2 = a2;
  v38 = a2;
  v30 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  v43 = 0LL;
  v44 = 0;
  P = 0LL;
  v27 = 0;
  v4 = 0;
  v28 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v30, &v42, (__int64)&v40, (__int64)&v39, 1);
  if ( (unsigned int)(v6 - 2) > 2 && v6 != 6 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523074LL);
    LOBYTE(v7) = v2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523075LL);
    return 3221225485LL;
  }
  j = *(unsigned int *)(v5 + 16);
  v9 = *(__int128 **)(v2 + 24);
  v35 = v9;
  v10 = *(_DWORD *)(v5 + 8);
  v34 = v10;
  v11 = v9;
  v41 = v9;
  if ( (unsigned int)(j - 1) <= 2 || v10 < 4 )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 4523099LL;
      goto LABEL_47;
    }
    goto LABEL_48;
  }
  if ( !(_DWORD)j )
  {
    *(_QWORD *)&v43 = 1LL;
    *((_QWORD *)&v43 + 1) = 16LL;
    j = 16LL;
    v9 = &v43;
    v35 = &v43;
  }
  if ( !*(_DWORD *)v9 )
  {
    v4 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_48;
    v19 = 4523124LL;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v19);
    goto LABEL_48;
  }
  if ( *(_DWORD *)v9 != 1 )
  {
    v4 = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_48;
    v19 = 4523130LL;
    goto LABEL_47;
  }
  if ( (unsigned int)j < 0x10 || (v12 = 8, v10 < 8) )
  {
    v4 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v19 = 4523141LL;
      goto LABEL_47;
    }
  }
  else
  {
    v13 = *((unsigned int *)v9 + 2);
    if ( v13 == ((v13 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
      && (unsigned int)v13 >= 0x10
      && (unsigned int)v13 <= (unsigned int)j
      && (v14 = *((_DWORD *)v9 + 3), j = (unsigned int)(j - v13) >> 2, v14 <= (unsigned int)j)
      && (j = v10 - 8, j / 0x18 >= (v14 != 0))
      && v14 <= 0xF )
    {
      if ( v9 != &v43 )
      {
        v20 = v13 + 4 * v14;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v20, 0x7253744Eu);
        P = PoolWithTag;
        memmove(PoolWithTag, v9, v20);
        v9 = (__int128 *)PoolWithTag;
        v35 = (__int128 *)PoolWithTag;
        v2 = v38;
      }
      v15 = v30;
      NtfsAcquireSharedStorageReserveTable(j, v30);
      v27 = 1;
      if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
      {
        *(_DWORD *)v11 = *(_DWORD *)v9;
        *((_DWORD *)v11 + 1) = 0;
        v31 = 8;
        if ( *(_QWORD *)(v15 + 9944) )
        {
          v16 = (int *)v11 + 2;
          v37 = (int *)v11 + 2;
          for ( i = 1; ; ++i )
          {
            v32 = i;
            if ( i > 15 )
              break;
            if ( *(_QWORD *)(v15 + 8LL * i + 9944) )
            {
              v18 = *((_DWORD *)v9 + 3);
              if ( v18 )
              {
                for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                {
                  v33 = j;
                  if ( (unsigned int)j >= v18 )
                    break;
                  if ( *((_DWORD *)v9 + (unsigned int)j + 4) == i )
                    goto LABEL_25;
                }
              }
              else
              {
LABEL_25:
                ++*((_DWORD *)v11 + 1);
                if ( v10 - v12 < 0x18 )
                {
                  if ( v4 != -2147483643 )
                  {
                    v4 = -2147483643;
                    v28 = -2147483643;
                    v15 = v30;
                    v9 = v35;
                    v11 = v41;
                    v10 = v34;
                    v16 = v37;
                    v12 = v31;
                    i = v32;
                  }
                }
                else
                {
                  *v16 = i;
                  j = *(unsigned int *)(*(_QWORD *)(v15 + 8LL * i + 9944) + 4LL);
                  v16[1] = j;
                  *((_QWORD *)v16 + 1) = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v15 + 8LL * i + 9944) + 8LL) << *(_BYTE *)(v15 + 488);
                  LOBYTE(j) = *(_BYTE *)(v15 + 488);
                  *((_QWORD *)v16 + 2) = (unsigned __int64)**(unsigned int **)(v15 + 8LL * i + 10072) << j;
                  v16 += 6;
                  v37 = v16;
                  v12 += 24;
                  v31 = v12;
                }
              }
            }
          }
        }
        *(_QWORD *)(v2 + 56) = v12;
        goto LABEL_49;
      }
      v4 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4523180LL;
        goto LABEL_47;
      }
    }
    else
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4523152LL;
        goto LABEL_47;
      }
    }
  }
LABEL_48:
  v28 = v4;
  v15 = v30;
LABEL_49:
  if ( v27 )
    NtfsReleaseStorageReserveTable(j, v15);
  if ( P )
    ExFreePoolWithTag(P, 0);
  v22 = v4;
  v23 = v38;
  NtfsTelemetryStorageReserveFsctl(v38, v22);
  if ( NtfsStatusDebugFlags && v28 && v28 - 298 > 1 && v28 + 2147483643 > 1 )
  {
    v25 = a1;
    NtfsStatusTraceAndDebugInternal(a1, v28, 4523267LL);
  }
  else
  {
    v25 = a1;
  }
  LOBYTE(v24) = v23 != 0;
  NtfsExtendedCompleteRequestInternal(v25, v23, v28, v24, (v28 & 0x80000000) == 0);
  return v28;
}
