/*
 * XREFs of ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180025F78
 * Callers:
 *     WerpRegisterMetadata @ 0x18000350C (WerpRegisterMetadata.c)
 *     ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180025734 (-WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z.c)
 *     WerpRegisterRuntimeExceptionModule @ 0x18003CA3C (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterFile @ 0x18003CD6C (WerpRegisterFile.c)
 *     WerpRegisterDumpCollection @ 0x18011C694 (WerpRegisterDumpCollection.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     ?WerpHeapGetBlockFromFreeList@@YAPEAU_WER_HEAP_BLOCK_HEADER@@PEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x18002355C (-WerpHeapGetBlockFromFreeList@@YAPEAU_WER_HEAP_BLOCK_HEADER@@PEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180026180 (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x1800261D4 (-WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     GetSystemInfo @ 0x1800262A0 (GetSystemInfo.c)
 *     VirtualAllocExNuma @ 0x180076980 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x180080710 (VirtualFreeEx.c)
 */

char *__fastcall WerpHeapAlloc(struct _WER_HEAP_MAIN_HEADER *a1, unsigned __int64 a2)
{
  int v3; // r14d
  struct _WER_HEAP_BLOCK_HEADER *BlockFromFreeList; // rbx
  int v5; // r15d
  SIZE_T v6; // rsi
  int v7; // eax
  char *v8; // rsi
  __int64 v9; // rax
  _SYSTEM_INFO SystemInfo; // [rsp+48h] [rbp-60h] BYREF
  BOOL v12; // [rsp+C0h] [rbp+18h]

  v3 = 0;
  BlockFromFreeList = 0LL;
  v5 = 0;
  v12 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid arguments\n", 349);
    SetLastError_0(0x57u);
    return 0LL;
  }
  if ( a2 + 40 < a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Arithmetic overflow when calculating block size\n", 362LL);
    return 0LL;
  }
  if ( a2 + 47 < a2 + 40 )
  {
    v6 = -1LL;
    v7 = -2147024362;
  }
  else
  {
    v6 = (a2 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
    v7 = 0;
  }
  if ( v7 < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Arithmetic overflow when aligning block size\n", 373LL);
    return 0LL;
  }
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  GetSystemInfo(&SystemInfo);
  if ( !SystemInfo.dwPageSize )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid page size, GetSystemInfo  may have failed\n", 391LL);
    return 0LL;
  }
  if ( !(unsigned int)WerpHeapLock(a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Failed to lock the heap\n", 397LL);
    return 0LL;
  }
  if ( *((_QWORD *)a1 + 7) )
  {
    if ( *((_QWORD *)a1 + 8) )
    {
      BlockFromFreeList = WerpHeapGetBlockFromFreeList(a1, v6 - 40);
      v12 = BlockFromFreeList != 0LL;
    }
    if ( !BlockFromFreeList )
    {
      if ( SystemInfo.dwPageSize - *((_QWORD *)a1 + 7) % (unsigned __int64)SystemInfo.dwPageSize < v6
        || SystemInfo.dwPageSize - *((_QWORD *)a1 + 7) % (unsigned __int64)SystemInfo.dwPageSize == SystemInfo.dwPageSize )
      {
        v3 = 1;
      }
      else
      {
        BlockFromFreeList = (struct _WER_HEAP_BLOCK_HEADER *)*((_QWORD *)a1 + 7);
      }
    }
    if ( !v3 )
      goto LABEL_17;
  }
  else
  {
    v3 = 1;
  }
  BlockFromFreeList = (struct _WER_HEAP_BLOCK_HEADER *)VirtualAllocExNuma(
                                                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                                         0LL,
                                                         v6,
                                                         0x3000u,
                                                         4u,
                                                         0xFFFFFFFF);
  if ( BlockFromFreeList )
  {
LABEL_17:
    if ( !v12 )
    {
      *((_QWORD *)a1 + 7) = (char *)BlockFromFreeList + v6;
      *((_QWORD *)BlockFromFreeList + 3) = (unsigned int)(v6 - 40);
    }
    v8 = (char *)BlockFromFreeList + 40;
    *((_QWORD *)BlockFromFreeList + 2) = (char *)BlockFromFreeList + 40;
    *((_DWORD *)BlockFromFreeList + 8) = 1;
    *((_QWORD *)BlockFromFreeList + 1) = 0LL;
    *(_QWORD *)BlockFromFreeList = *((_QWORD *)a1 + 5);
    if ( !*((_QWORD *)a1 + 4) )
      *((_QWORD *)a1 + 4) = BlockFromFreeList;
    v9 = *((_QWORD *)a1 + 5);
    if ( v9 )
      *(_QWORD *)(v9 + 8) = BlockFromFreeList;
    *((_QWORD *)a1 + 5) = BlockFromFreeList;
    v5 = 1;
    goto LABEL_28;
  }
  v8 = 0LL;
LABEL_28:
  WerpHeapUnLock(a1);
  if ( !v5 && BlockFromFreeList )
  {
    if ( v3 )
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, BlockFromFreeList, 0LL, 0x8000u);
  }
  return v8;
}
