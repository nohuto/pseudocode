/*
 * XREFs of NtfsCallQueryTieringRegionIoctl @ 0x1C020FF48
 * Callers:
 *     NtfsQueryTieringRegionInfo @ 0x1C01F5644 (NtfsQueryTieringRegionInfo.c)
 *     NtfsQueryRegionInfo @ 0x1C021CD04 (NtfsQueryRegionInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsDeviceIoControl2 @ 0x1C014BF5C (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsCallQueryTieringRegionIoctl(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        unsigned int **a8,
        char *a9,
        _QWORD *a10)
{
  unsigned int v10; // r15d
  char v11; // r13
  unsigned __int64 v12; // rax
  unsigned int v13; // r14d
  unsigned int v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // ebx
  __int64 v18; // r8
  unsigned int v19; // ecx
  unsigned int v20; // eax
  char v21; // r12
  unsigned int *PoolWithTag; // rbx
  _DWORD *v23; // rcx
  unsigned int v24; // eax
  unsigned int j; // edx
  unsigned int v26; // eax
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned int v29; // eax
  bool v30; // al
  __int64 v31; // r8
  __int64 v32; // r8
  LARGE_INTEGER *v33; // [rsp+30h] [rbp-68h]
  PVOID v34; // [rsp+38h] [rbp-60h]
  bool v35; // [rsp+40h] [rbp-58h]
  int v36; // [rsp+44h] [rbp-54h]
  int v37; // [rsp+48h] [rbp-50h]
  int i; // [rsp+4Ch] [rbp-4Ch]
  unsigned int v39; // [rsp+50h] [rbp-48h]
  unsigned int *Entry; // [rsp+58h] [rbp-40h]

  v10 = a4;
  v11 = 1;
  v36 = 0;
  v39 = 0;
  *a8 = 0LL;
  v12 = 16LL * a6;
  if ( v12 > 0xFFFFFFFF )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225621LL;
    v32 = 1217830LL;
    goto LABEL_81;
  }
  v13 = v12 + 16;
  if ( (int)v12 + 16 < (unsigned int)v12 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225621LL;
    v32 = 1217843LL;
LABEL_81:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, v32);
    return 3221225621LL;
  }
  if ( v13 <= 0x20 )
    v13 = 32;
  if ( a3 && a3 < v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1217873LL);
    return 3221225485LL;
  }
  v15 = v13 + 32;
  v16 = -1;
  if ( v13 + 32 >= v13 )
    v16 = v13 + 32;
  i = v16;
  v17 = v15 < v13 ? 0xC0000095 : 0;
  if ( v15 < v13 )
  {
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1217885LL;
    goto LABEL_15;
  }
  if ( !a4 )
    goto LABEL_26;
  v19 = a4 + 40;
  v20 = -1;
  if ( a4 + 40 >= a4 )
    v20 = a4 + 40;
  v10 = v20;
  v17 = v19 < a4 ? 0xC0000095 : 0;
  if ( v19 < a4 )
  {
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1217909LL;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    return v17;
  }
  v11 = 0;
  if ( v16 >= v20 )
    v20 = v16;
  v16 = v20;
  for ( i = v20; ; v16 = i )
  {
LABEL_26:
    v35 = 0;
    if ( v17 == -2147483643 && v11 )
    {
      v11 = 0;
      v16 = v36;
      i = v36;
    }
    if ( v16 <= 0x400 )
    {
      v21 = 1;
      v16 = 1024;
      i = 1024;
      PoolWithTag = (unsigned int *)ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      Entry = PoolWithTag;
    }
    else
    {
      v21 = 0;
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x6646744Eu);
      Entry = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1217969LL);
        return 3221225626LL;
      }
    }
    memset(PoolWithTag, 0, v16);
    *PoolWithTag = 28;
    PoolWithTag[1] = -2147483637;
    PoolWithTag[2] = 1;
    PoolWithTag[3] = 32;
    PoolWithTag[4] = v13;
    v23 = (unsigned int *)((char *)PoolWithTag + PoolWithTag[3]);
    v23[1] = v13;
    *v23 = 32;
    v23[2] = a5;
    v24 = a6;
    v23[3] = a6;
    for ( j = 0; j < v24; ++j )
    {
      *(_OWORD *)&v23[4 * j + 4] = *(_OWORD *)(a7 + 16LL * j);
      v24 = a6;
    }
    v26 = v16;
    if ( v10 )
      v26 = v10;
    LODWORD(v34) = 3;
    LODWORD(v33) = v26;
    v37 = NtfsDeviceIoControl2(a1, *(_QWORD *)(a2 + 224), a2, 0x2D9404u, (__int64)PoolWithTag, v16, v33, v34);
    v17 = v37;
    if ( NtfsStatusDebugFlags
      && v37 != 294
      && v37
      && (unsigned int)(v37 - 298) > 1
      && (unsigned int)v37 < 0xFFFFFFED
      && v37 != -1073741608
      && v37 != -1073741802
      && (unsigned int)(v37 + 2147483643) > 1
      && v37 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v37, 1218037LL);
    }
    if ( (int)(v37 + 0x80000000) < 0 || v37 == -2147483643 )
    {
      v39 = Entry[8];
      v27 = Entry[7];
      v28 = 32LL * *(unsigned int *)((char *)Entry + v27 + 24);
      if ( v28 > 0xFFFFFFFF )
      {
        v36 = -1;
        if ( NtfsStatusDebugFlags )
        {
          v31 = 1218098LL;
          goto LABEL_67;
        }
      }
      else
      {
        v29 = v28 + 64;
        if ( (int)v28 + 64 < (unsigned int)v28 )
        {
          v36 = -1;
          if ( NtfsStatusDebugFlags )
          {
            v31 = 1218110LL;
            goto LABEL_67;
          }
        }
        else
        {
          if ( (unsigned int)v27 + v29 >= v29 )
          {
            v36 = v27 + v29;
            v30 = v37 >= 0 || !v11;
            v35 = v30;
            if ( v30 )
              memmove(Entry, (char *)Entry + v27, Entry[8]);
            goto LABEL_69;
          }
          v36 = -1;
          if ( NtfsStatusDebugFlags )
          {
            v31 = 1218122LL;
LABEL_67:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, v31);
          }
        }
      }
      v17 = -1073741675;
    }
LABEL_69:
    if ( !v35 )
    {
      if ( v21 )
        ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
      else
        ExFreePoolWithTag(Entry, 0);
      Entry = 0LL;
    }
    if ( v17 != -2147483643 || !v11 )
      break;
  }
  *a8 = Entry;
  *a9 = v21;
  if ( a10 )
    *a10 = v39;
  return v17;
}
