/*
 * XREFs of SegLibPvtDeferredCopyMdlChainData @ 0x1C01BD3A0
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1C01BB8F0 (SegLibCreateMultiNbNblClone.c)
 *     SegLibCreateMultiNbNblUsoClone @ 0x1C01BEEC0 (SegLibCreateMultiNbNblUsoClone.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00AA780 (memmove.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0149D48 (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01BB434 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtReduceMdlChain @ 0x1C01BEE94 (SegLibPvtReduceMdlChain.c)
 */

__int64 __fastcall SegLibPvtDeferredCopyMdlChainData(__int64 a1, struct _MDL *a2, int a3, ULONG a4, char *a5)
{
  unsigned int v5; // edi
  ULONG v6; // r15d
  PMDL v8; // rsi
  char *MappedSystemVa; // rbp
  ULONG ByteCount; // ecx
  char *v11; // r13
  char *v12; // rbp
  ULONG v13; // r14d
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // eax
  _DWORD *v20; // r8
  unsigned int v21; // r12d
  _DWORD *v22; // rax
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r9
  volatile signed __int32 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  PMDL MemoryDescriptorList; // [rsp+78h] [rbp+10h] BYREF
  int v42; // [rsp+80h] [rbp+18h] BYREF

  v42 = a3;
  MemoryDescriptorList = a2;
  v5 = 0;
  v6 = a4;
  if ( a4 )
  {
    SegLibPvtReduceMdlChain(&MemoryDescriptorList, &v42);
    v8 = MemoryDescriptorList;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( MappedSystemVa )
    {
      ByteCount = v8->ByteCount - v42;
      v11 = a5;
      v12 = &MappedSystemVa[v42];
      do
      {
        v13 = v6;
        if ( ByteCount <= v6 )
          v13 = ByteCount;
        if ( !a1 )
          goto LABEL_43;
        v14 = *(_QWORD *)(a1 + 80);
        v15 = v14;
        if ( *(_BYTE *)(v14 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
        {
          v16 = *(unsigned int *)(a1 + 12);
          v17 = 0LL;
          *(_BYTE *)(a1 + 4) = 1;
          if ( (_DWORD)v16 != -1 )
          {
            v18 = *(_QWORD *)(v14 + 24);
            if ( v18 )
              v17 = v18 + 20 * v16;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v17 + 16), 1u);
          v15 = *(_QWORD *)(a1 + 80);
        }
        v19 = *(_DWORD *)(v15 + 4);
        if ( v19 )
        {
          v20 = *(_DWORD **)(a1 + 32);
          v21 = v20[2];
          if ( v21 >= v20[3] )
          {
            v21 = 0;
            if ( *(_DWORD *)(a1 + 16) < v19
              && (v22 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v15 + 64)), (v20 = v22) != 0LL) )
            {
              *(_QWORD *)v22 = 0LL;
              v22[2] = 0;
              v23 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
              *((_QWORD *)v22 + 2) = v22 + 6;
              v22[3] = v23;
              **(_QWORD **)(a1 + 32) = v22;
              v24 = *(_QWORD *)(a1 + 80);
              ++*(_DWORD *)(a1 + 16);
              *(_QWORD *)(a1 + 32) = v22;
              if ( *(_BYTE *)(v24 + 1) == 1 )
              {
                v25 = *(unsigned int *)(a1 + 12);
                v26 = 0LL;
                if ( (_DWORD)v25 != -1 )
                {
                  v27 = *(_QWORD *)(v24 + 24);
                  if ( v27 )
                    v26 = v27 + 20 * v25;
                }
                _InterlockedAdd16((volatile signed __int16 *)(v26 + 12), 1u);
                v28 = *(unsigned int *)(a1 + 12);
                v29 = 0LL;
                if ( (_DWORD)v28 != -1 )
                {
                  v30 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                  if ( v30 )
                    v29 = (volatile signed __int32 *)(v30 + 20 * v28);
                }
                _InterlockedAdd(v29, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx(a1, 1, 0LL);
              v20 = (_DWORD *)(a1 + 56);
            }
          }
          ++*(_DWORD *)(a1 + 20);
          ++v20[2];
          v31 = *(_QWORD *)(a1 + 80);
          if ( *(_BYTE *)(v31 + 1) == 1 )
          {
            v32 = *(unsigned int *)(a1 + 12);
            v33 = 0LL;
            if ( (_DWORD)v32 != -1 )
            {
              v34 = *(_QWORD *)(v31 + 24);
              if ( v34 )
                v33 = v34 + 20 * v32;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v33 + 14), 1u);
            v35 = *(unsigned int *)(a1 + 12);
            v36 = 0LL;
            if ( (_DWORD)v35 != -1 )
            {
              v37 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v37 )
                v36 = v37 + 20 * v35;
            }
            _InterlockedAdd((volatile signed __int32 *)(v36 + 4), 1u);
          }
          v38 = *((_QWORD *)v20 + 2);
          v39 = 3LL * v21;
          *(_QWORD *)(v38 + 8 * v39) = v11;
          *(_QWORD *)(v38 + 8 * v39 + 8) = v12;
          *(_DWORD *)(v38 + 8 * v39 + 16) = (16 * v13) | 1;
          goto LABEL_44;
        }
        if ( *(_DWORD *)(a1 + 20) )
          BLFlushBatchOpContextEx(a1, 1, 0LL);
        if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
        {
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
          memmove(v11, v12, v13);
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        }
        else
        {
LABEL_43:
          memmove(v11, v12, v13);
        }
LABEL_44:
        v11 += v13;
        v6 -= v13;
        if ( !v6 )
          return v5;
        v8 = v8->Next;
        if ( (v8->MdlFlags & 5) != 0 )
          v12 = (char *)v8->MappedSystemVa;
        else
          v12 = (char *)MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000000u);
        ByteCount = v8->ByteCount;
      }
      while ( v12 );
    }
    BLFlushBatchOpContextEx(a1, 0, 1LL);
    return (unsigned int)-1073741670;
  }
  return v5;
}
