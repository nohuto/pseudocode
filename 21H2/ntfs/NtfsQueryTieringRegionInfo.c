/*
 * XREFs of NtfsQueryTieringRegionInfo @ 0x1C01F9258
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C019C514 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0213BC0 (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryTieringRegionInfo(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // r13
  unsigned int v6; // edi
  int v7; // esi
  _DWORD *v8; // rbx
  __int64 v9; // r14
  __int64 v10; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // r8
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v18; // rcx
  char v20; // [rsp+A0h] [rbp+8h] BYREF
  PVOID Entry; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 96);
  v6 = 0;
  v20 = 0;
  Entry = 0LL;
  v7 = NtfsCallQueryTieringRegionIoctl(a1, v5, 0LL, 0LL, 0, 0, 0LL, &Entry, &v20, 0LL);
  v8 = Entry;
  if ( v7 >= 0 )
  {
    a2[5] = *((_QWORD *)Entry + 2);
    while ( v6 < v8[7] )
    {
      v9 = 8LL * v6;
      v10 = *a3 - *(_QWORD *)&v8[v9 + 8];
      if ( *a3 == *(_QWORD *)&v8[v9 + 8] )
        v10 = a3[1] - *(_QWORD *)&v8[v9 + 10];
      if ( !v10 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x28uLL, 0x4246744Eu);
        v12 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v7 = -1073741670;
          break;
        }
        PoolWithTag[2] = (__int64)(*(unsigned int *)(v5 + 480) + *(_QWORD *)&v8[v9 + 12]) >> *(_BYTE *)(v5 + 488);
        v13 = (__int64)(*(unsigned int *)(v5 + 480) + *(_QWORD *)&v8[v9 + 14]) >> *(_BYTE *)(v5 + 488);
        PoolWithTag[4] = v13;
        v14 = v13 + PoolWithTag[2] - 1LL;
        PoolWithTag[3] = v14;
        v15 = *(_QWORD *)(v5 + 296);
        if ( v12[2] < v15 )
        {
          if ( v14 < v15 )
          {
            v17 = v13;
          }
          else
          {
            v16 = v15 - 1;
            v12[3] = v16;
            v17 = v16 - v12[2] + 1;
            v12[4] = v17;
          }
          a2[4] += v17;
          v18 = (_QWORD *)a2[10];
          if ( (_QWORD *)*v18 != a2 + 9 )
            __fastfail(3u);
          *v12 = a2 + 9;
          v12[1] = v18;
          *v18 = v12;
          a2[10] = v12;
        }
        else
        {
          ExFreePoolWithTag(v12, 0);
        }
      }
      ++v6;
    }
  }
  if ( v8 )
  {
    if ( v20 )
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v8);
    else
      ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v7;
}
