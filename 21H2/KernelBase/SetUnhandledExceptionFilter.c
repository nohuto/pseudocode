/*
 * XREFs of SetUnhandledExceptionFilter @ 0x18006D130
 * Callers:
 *     <none>
 * Callees:
 *     BasepFillUEFInfo @ 0x18006D2EC (BasepFillUEFInfo.c)
 */

LPTOP_LEVEL_EXCEPTION_FILTER __stdcall SetUnhandledExceptionFilter(LPTOP_LEVEL_EXCEPTION_FILTER lpTopLevelExceptionFilter)
{
  void *v1; // rdi
  _OWORD *v2; // rbx
  _OWORD *Heap; // rax
  PVOID v4; // rsi
  __int64 v5; // rdx
  char *v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  PVOID v9; // rbx
  PVOID v10; // rax
  LONG (__cdecl *v11)(_EXCEPTION_POINTERS *); // rbx
  char v13; // [rsp+20h] [rbp-248h] BYREF

  v1 = lpTopLevelExceptionFilter;
  if ( lpTopLevelExceptionFilter
    && (v1 = (void *)(-(__int64)((unsigned int)BasepFillUEFInfo(lpTopLevelExceptionFilter) != 0) & (unsigned __int64)lpTopLevelExceptionFilter)) != 0LL )
  {
    v2 = BasepFilterInfo;
    if ( !BasepFilterInfo )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 2883584, 0x470uLL);
      v2 = Heap;
      if ( Heap )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BasepFilterInfo, (signed __int64)Heap, 0LL) )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
          v2 = BasepFilterInfo;
        }
      }
      else
      {
        v1 = 0LL;
      }
    }
  }
  else
  {
    v2 = 0LL;
  }
  v4 = RtlEncodePointer(v1);
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( v1 )
  {
    v5 = 4LL;
    v6 = &v13;
    v7 = v2;
    do
    {
      *v7 = *(_OWORD *)v6;
      v7[1] = *((_OWORD *)v6 + 1);
      v7[2] = *((_OWORD *)v6 + 2);
      v7[3] = *((_OWORD *)v6 + 3);
      v7[4] = *((_OWORD *)v6 + 4);
      v7[5] = *((_OWORD *)v6 + 5);
      v7[6] = *((_OWORD *)v6 + 6);
      v7 += 8;
      v8 = *((_OWORD *)v6 + 7);
      v6 += 128;
      *(v7 - 1) = v8;
      --v5;
    }
    while ( v5 );
    *v7 = *(_OWORD *)v6;
    v7[1] = *((_OWORD *)v6 + 1);
    v7[2] = *((_OWORD *)v6 + 2);
    *((_QWORD *)v7 + 6) = *((_QWORD *)v6 + 6);
    if ( (v2[1] & 0x1040000) != 0 )
    {
      if ( *((_QWORD *)v2 + 4) )
        *((_QWORD *)v2 + 4) = (char *)v2 + 40;
    }
  }
  v9 = BasepCurrentTopLevelFilter;
  BasepCurrentTopLevelFilter = v4;
  RtlReleaseSRWLockExclusive(&BasepUEFLock);
  v10 = RtlDecodePointer(v9);
  v11 = (LONG (__cdecl *)(_EXCEPTION_POINTERS *))v10;
  if ( v10 )
    return (LPTOP_LEVEL_EXCEPTION_FILTER)(-(__int64)((unsigned int)BasepFillUEFInfo(v10) != 0) & (unsigned __int64)v10);
  return v11;
}
