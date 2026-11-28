/*
 * XREFs of ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z @ 0x180025734
 * Callers:
 *     WerRegisterMemoryBlock @ 0x1800783D0 (WerRegisterMemoryBlock.c)
 *     WerRegisterExcludedMemoryBlock @ 0x1800E0400 (WerRegisterExcludedMemoryBlock.c)
 * Callees:
 *     ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x180023664 (-WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z @ 0x1800258C4 (-WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z.c)
 *     WerpUnregisterMemoryBlock @ 0x180025998 (WerpUnregisterMemoryBlock.c)
 *     ?WerpInitPEBStore@@YAJXZ @ 0x180025B74 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ @ 0x180025CBC (-WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ.c)
 *     ?WerpCheckOkToRegister@@YAHXZ @ 0x180025DD4 (-WerpCheckOkToRegister@@YAHXZ.c)
 *     ?WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z @ 0x180025F78 (-WerpHeapAlloc@@YAPEAXPEAU_WER_HEAP_MAIN_HEADER@@_K@Z.c)
 */

__int64 __fastcall WerpRegisterMemoryBlockInternal(void *a1, unsigned int a2, int a3)
{
  int v6; // edi
  void **v7; // rbx
  struct _WER_HEAP_MAIN_HEADER *HeapHandle; // rax
  struct _WER_HEAP_MAIN_HEADER *v9; // rsi
  void **v10; // rax

  v6 = -2147467259;
  v7 = 0LL;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args passed\n", 2651LL);
    return 2147942487LL;
  }
  if ( a2 > 0x10000 && !a3 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args, too  big block\n", 2659LL);
    return 2147942487LL;
  }
  if ( (unsigned int)WerpCheckOkToRegister() )
  {
    if ( (int)WerpInitPEBStore() < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2671);
    }
    else
    {
      WerpUnregisterMemoryBlock(a1, a3);
      HeapHandle = WerpGetHeapHandle();
      v9 = HeapHandle;
      if ( HeapHandle )
      {
        v10 = (void **)WerpHeapAlloc(HeapHandle, 0x20uLL);
        v7 = v10;
        if ( v10 )
        {
          *(_OWORD *)v10 = 0LL;
          *((_OWORD *)v10 + 1) = 0LL;
          *((_WORD *)v10 + 4) &= 0x3FFFu;
          *((_WORD *)v10 + 4) |= a3 != 0 ? 0x8000 : 0;
          v10[2] = a1;
          *((_DWORD *)v10 + 6) = a2;
          *((_WORD *)v10 + 4) &= 0xC020u;
          *((_WORD *)v10 + 4) |= 0x20u;
          v6 = WerpAddGatherToPEB((struct _WER_GATHER *)v10);
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR OOM\n", 2704);
          v6 = -2147024882;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpGetHeapHandle returned NULL\n", 2694);
      }
      if ( v6 < 0 )
      {
        if ( v7 )
          WerpHeapFree(v9, v7);
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2665);
    return 2147947423LL;
  }
}
