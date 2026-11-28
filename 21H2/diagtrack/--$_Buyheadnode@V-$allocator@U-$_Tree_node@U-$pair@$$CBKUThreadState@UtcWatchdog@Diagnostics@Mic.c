/*
 * XREFs of ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@@Z @ 0x18019CCF8
 * Callers:
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x1801A54A0 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microso.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18011567C (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??2@YAPEAX_KPEAX@Z @ 0x180116E80 (--2@YAPEAX_KPEAX@Z.c)
 */

void *std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>,void *>>>()
{
  size_t size_of; // rax
  void *v2[3]; // [rsp+20h] [rbp-78h] BYREF
  void **v3; // [rsp+38h] [rbp-60h]
  void **v4; // [rsp+40h] [rbp-58h]
  char *v5; // [rsp+48h] [rbp-50h]
  void *v6; // [rsp+50h] [rbp-48h]
  void **v7; // [rsp+58h] [rbp-40h]
  void **v8; // [rsp+60h] [rbp-38h]
  char *v9; // [rsp+68h] [rbp-30h]
  void *v10; // [rsp+70h] [rbp-28h]
  void **v11; // [rsp+78h] [rbp-20h]

  size_of = std::_Get_size_of_n<40>(1uLL);
  v2[0] = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v2[1] = v2[0];
  v2[2] = v2[0];
  v3 = (void **)operator new(8LL, v2[0]);
  v4 = v2;
  *v3 = v2[0];
  v5 = (char *)v2[0] + 8;
  v6 = (char *)v2[0] + 8;
  v7 = (void **)operator new(8LL, (char *)v2[0] + 8);
  v8 = v2;
  *v7 = v2[0];
  v9 = (char *)v2[0] + 16;
  v10 = (char *)v2[0] + 16;
  v11 = (void **)operator new(8LL, (char *)v2[0] + 16);
  *v11 = v2[0];
  *((_BYTE *)v2[0] + 24) = 1;
  *((_BYTE *)v2[0] + 25) = 1;
  return v2[0];
}
