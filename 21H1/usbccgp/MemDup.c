/*
 * XREFs of MemDup @ 0x1C0007070
 * Callers:
 *     CompletionPdoSelectInterface @ 0x1C0011530 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x1C001209C (SendSelectInterfaceUrb.c)
 *     QueryFunctionPdoID @ 0x1C0022310 (QueryFunctionPdoID.c)
 * Callees:
 *     memmove @ 0x1C000F1C0 (memmove.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C00105AC (WPP_RECORDER_SF_D_ea_1C00105AC.c)
 */

void *__fastcall MemDup(void *Src, size_t Size)
{
  unsigned int v2; // esi
  PVOID PoolWithTag; // rax
  int v5; // edx
  void *v6; // rbx

  v2 = Size;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, (unsigned int)Size, 0x43627355u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v2);
    memmove(v6, Src, v2);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_D(
      WPP_MAIN_CB.Dpc.ProcessorHistory,
      v5,
      8,
      50,
      (__int64)&WPP_4bad500fcb983154b831c7a9dc04a0ab_Traceguids,
      v2);
  }
  return v6;
}
