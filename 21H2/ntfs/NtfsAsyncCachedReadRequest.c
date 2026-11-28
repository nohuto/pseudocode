/*
 * XREFs of NtfsAsyncCachedReadRequest @ 0x1C0012288
 * Callers:
 *     NtfsCachedRead @ 0x1C0009F34 (NtfsCachedRead.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPrePostIrpInternal @ 0x1C001253C (NtfsPrePostIrpInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     memset @ 0x1C0036C80 (memset.c)
 */

__int64 __fastcall NtfsAsyncCachedReadRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        _BYTE *a7,
        __int64 a8)
{
  char v11; // r14
  __int64 v12; // r15
  char *v13; // rbx
  __int64 v14; // r9
  __int64 v16; // r8
  char v17; // [rsp+40h] [rbp-58h]

  v11 = 0;
  v17 = 0;
  v12 = *(_QWORD *)(a3 + 184);
  v13 = (char *)ExAllocateFromNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList);
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 1838784LL;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v16);
    }
    return 3221225626LL;
  }
  NtfsPrePostIrpInternal(a1, a3, 0, 0, 0);
  if ( !*(_QWORD *)(a3 + 8) )
  {
    if ( IoAllocateMdl(*(PVOID *)(a3 + 112), *(_DWORD *)(v12 + 8), 0, 0, (PIRP)a3) )
    {
      v11 = 1;
      v17 = 1;
      goto LABEL_5;
    }
    ExFreeToNPagedLookasideList(&NtfsAsyncCachedReadCtxLookasideList, v13);
    if ( NtfsStatusDebugFlags )
    {
      v16 = 1838821LL;
      goto LABEL_16;
    }
    return 3221225626LL;
  }
LABEL_5:
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  memset(v13, 0, 0x48uLL);
  *((_QWORD *)v13 + 1) = a1;
  *((_QWORD *)v13 + 3) = (unsigned __int64)(v13 + 32) | 3;
  *((_QWORD *)v13 + 2) = *(_QWORD *)(a4 + 16);
  if ( v11 )
    *((_DWORD *)v13 + 16) |= 1u;
  *((_QWORD *)v13 + 4) = NtfsAsyncCachedReadCompletionCallBack;
  *((_QWORD *)v13 + 5) = v13;
  *((_QWORD *)v13 + 6) = *(_QWORD *)(a3 + 8);
  v13[56] = *(_BYTE *)(a3 + 64);
  *((_DWORD *)v13 + 15) = *(_DWORD *)(*(_QWORD *)(a4 + 176) + 8040LL);
  ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), (PVOID)((unsigned __int64)(v13 + 32) | 3), 0);
  *a7 &= ~1u;
  LOBYTE(v14) = *(_BYTE *)(a1 + 12) & 1;
  if ( !(unsigned __int8)CcAsyncCopyRead(
                           a2,
                           &a5,
                           a6,
                           v14,
                           a8,
                           a3 + 48,
                           *(_QWORD *)(a3 + 152),
                           v13 + 32,
                           v17,
                           (unsigned __int64)(v13 + 32) | 3,
                           v13) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 1838902LL);
    NtfsRaiseStatusInternal(a1, -1073741595, 0, 0, 1838902LL);
  }
  return 259LL;
}
