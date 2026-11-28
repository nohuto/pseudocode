/*
 * XREFs of NtfsCreateCcb @ 0x1C01A4C24
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0034840 (memset.c)
 */

__int16 *__fastcall NtfsCreateCcb(
        __int64 a1,
        __int64 a2,
        char a3,
        __int16 a4,
        int a5,
        __int64 a6,
        __int16 a7,
        _QWORD *a8)
{
  int v8; // eax
  __int16 v13; // r14
  __int16 *v14; // rbx
  __int16 v15; // ax
  __int128 v16; // xmm0
  _QWORD *v17; // rdx
  _QWORD *v18; // rax
  __int16 *result; // rax
  ULONG v20; // r8d
  SIZE_T v21; // rdx
  __int16 *PoolWithTag; // rax
  struct _NPAGED_LOOKASIDE_LIST *v23; // rcx

  v8 = *(_DWORD *)(a1 + 4);
  v13 = 208;
  if ( (v8 & 2) != 0 )
  {
    if ( a3 )
    {
      v20 = 1130787918;
      v21 = 208LL;
    }
    else
    {
      v20 = 1667658830;
      v21 = 136LL;
    }
    PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v21, v20);
LABEL_18:
    v14 = PoolWithTag;
    goto LABEL_4;
  }
  if ( (v8 & 0x400) == 0 || (v14 = (__int16 *)(a1 + 1096), *(_WORD *)(a1 + 1096)) )
  {
    if ( a3 )
    {
      v23 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbLookasideList;
    }
    else
    {
      if ( (v8 & 0x200) != 0 )
      {
        v14 = (__int16 *)(a1 + 976);
        if ( !*(_WORD *)(a1 + 976) )
          goto LABEL_19;
      }
      v23 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsCcbDataLookasideList;
    }
    PoolWithTag = (__int16 *)ExAllocateFromNPagedLookasideList(v23);
    goto LABEL_18;
  }
LABEL_4:
  if ( a3 )
  {
    memset(v14, 0, 0xD0uLL);
    v15 = 1800;
    goto LABEL_6;
  }
LABEL_19:
  memset(v14, 0, 0x88uLL);
  v15 = 1801;
  v13 = 136;
LABEL_6:
  *v14 = v15;
  v14[1] = v13;
  *((_DWORD *)v14 + 1) = a5;
  v14[17] = a4;
  v16 = *(_OWORD *)(a6 + 88);
  v14[16] = a7;
  *((_OWORD *)v14 + 1) = v16;
  *((_QWORD *)v14 + 8) = v14 + 28;
  *((_QWORD *)v14 + 7) = v14 + 28;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  v17 = *(_QWORD **)(a2 + 472);
  v18 = v14 + 20;
  if ( *v17 != a2 + 464 )
    __fastfail(3u);
  *v18 = a2 + 464;
  *((_QWORD *)v14 + 6) = v17;
  *v17 = v18;
  *(_QWORD *)(a2 + 472) = v18;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 104) + 8LL));
  *((_QWORD *)v14 + 14) = a6;
  *((_QWORD *)v14 + 10) = *a8;
  result = v14;
  *a8 = 0LL;
  return result;
}
