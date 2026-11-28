/*
 * XREFs of ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18011567C
 * Callers:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x18019CCF8 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Mic.c)
 *     ?_Allocate@?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAAXXZ @ 0x1801A5780 (-_Allocate@-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBKUThreadState@UtcWatchd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Get_size_of_n<40>(unsigned __int64 a1)
{
  __int64 result; // rax

  result = 40 * a1;
  if ( a1 > 0x666666666666666LL )
    return -1LL;
  return result;
}
