/*
 * XREFs of ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x180227C24
 * Callers:
 *     ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180223040 (-OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18022338C (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800F47D0 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_K_K@std@@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_K_K@1@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@1@@Z @ 0x18010B7B4 (--$_Insert_nohint@AEAU-$pair@$$CB_K_K@std@@PEAU-$_Tree_node@U-$pair@$$CB_K_K@std@@PEAX@2@@-$_Tre.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180123508 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x180144D38 (-find@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@QEBA-AV-$_Tree.c)
 */

// Hidden C++ exception states: #wind=3
GUID *__fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(__int64 a1, GUID *a2, __int64 **a3)
{
  _QWORD *v5; // rsi
  __int64 v6; // r15
  unsigned __int64 v7; // r12
  GUID v8; // xmm6
  __int64 **v9; // rdi
  __int64 *v10; // rbx
  __int64 v11; // r14
  unsigned int *v12; // r10
  unsigned __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  __int64 v16; // r9
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r10
  __int64 v20; // r10
  GUID *v21; // rdi
  __int128 v23; // [rsp+38h] [rbp-49h] BYREF
  __int64 v24; // [rsp+48h] [rbp-39h] BYREF
  GUID *v25; // [rsp+50h] [rbp-31h]
  __int128 *v26; // [rsp+58h] [rbp-29h]
  __int64 v27; // [rsp+60h] [rbp-21h]
  __int64 v28; // [rsp+68h] [rbp-19h] BYREF
  char v29; // [rsp+70h] [rbp-11h]
  _BYTE v30[16]; // [rsp+78h] [rbp-9h] BYREF
  __int64 *v31; // [rsp+88h] [rbp+7h] BYREF

  v25 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v30,
    (struct _Mtx_internal_imp_t *)a1);
  v23 = 0LL;
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *(_QWORD *)&v23 = v5;
  v6 = 0LL;
  v7 = 0LL;
  v8 = GUID_NULL;
  v9 = *(__int64 ***)(a1 + 88);
  v10 = *v9;
  while ( v10 != (__int64 *)v9 )
  {
    v11 = 0LL;
    v24 = 0LL;
    v12 = (unsigned int *)v10[5];
    v13 = (unsigned __int64)(v10[6] - (_QWORD)v12 + 3) >> 2;
    if ( (unsigned __int64)v12 > v10[6] )
      v13 = 0LL;
    if ( v13 )
    {
      do
      {
        Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)&v24, *v12);
        v12 = (unsigned int *)(v14 + 4);
      }
      while ( v15 + 1 != v16 );
      v11 = v24;
    }
    v26 = &v23;
    v27 = 0LL;
    v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
    v17[4] = v10[4];
    v17[5] = v11;
    *v17 = v5;
    v17[1] = v5;
    v17[2] = v5;
    *((_WORD *)v17 + 12) = 0;
    v27 = 0LL;
    std::_Tree<std::_Tmap_traits<unsigned __int64,unsigned __int64,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,unsigned __int64> &,std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *> *>(
      (__int64 **)&v23,
      (__int64)&v28,
      v18,
      v17 + 4,
      (char *)v17);
    v19 = v28;
    if ( !v29 )
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)(v28 + 40), v11);
    if ( v7 < *(_QWORD *)(v19 + 40)
      && *(_QWORD *)(v19 + 40) > 6uLL
      && *std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
            a3,
            &v31,
            (unsigned __int64 *)(v19 + 32)) == *a3 )
    {
      v6 = *(_QWORD *)(v20 + 32);
      v7 = *(_QWORD *)(v20 + 40);
      v8 = (GUID)*((_OWORD *)v10 + 1);
    }
    v10 = (__int64 *)*v10;
    v5 = (_QWORD *)v23;
  }
  v21 = v25;
  if ( v6 )
  {
    *v25 = v8;
    *(_QWORD *)&v21[1].Data1 = v6;
  }
  else
  {
    *v25 = GUID_NULL;
    *(_QWORD *)&v21[1].Data1 = 0LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>((char **)&v23);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v30);
  return v21;
}
