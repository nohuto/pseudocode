/*
 * XREFs of ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1802279B8
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180295710 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Buy_nonzero@?$vector@KV?$allocator@K@std@@@std@@AEAAX_K@Z @ 0x180113A4C (-_Buy_nonzero@-$vector@KV-$allocator@K@std@@@std@@AEAAX_K@Z.c)
 *     ?_Tidy@?$vector@KV?$allocator@K@std@@@std@@AEAAXXZ @ 0x18012A6C4 (-_Tidy@-$vector@KV-$allocator@K@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     ??$_Insert@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@?$list@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@$$QEAV?$vector@KV?$allocator@K@std@@@1@@Z @ 0x1802275E4 (--$_Insert@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V-$vector@KV-$all.c)
 *     ??$_Insert_unverified@AEAU?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@1@@Z @ 0x1802276C4 (--$_Insert_unverified@AEAU-$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence(
        Microsoft::Diagnostics::TraceRequestOccurrenceTracker *this,
        const struct _GUID *a2,
        __int64 a3)
{
  __int64 v6; // rbx
  size_t v7; // r8
  char *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // eax
  int v12; // ecx
  void *v13[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+30h] [rbp-40h]
  _BYTE v15[16]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v15, this);
  v6 = *((unsigned int *)this + 37);
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  if ( v6 )
  {
    std::vector<unsigned long>::_Buy_nonzero((__int64 *)v13, (unsigned int)v6);
    v7 = 4LL * (unsigned int)v6;
    v8 = (char *)v13[0] + v7;
    memset_0(v13[0], 0, v7);
    v13[1] = v8;
  }
  v16 = (__int128)*a2;
  v17 = a3;
  std::list<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>::_Insert<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,std::vector<unsigned long>>(
    (__int64)this + 88,
    **((_QWORD **)this + 11),
    (__int64)&v16,
    v13);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,std::vector<unsigned long>,std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>,std::allocator<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>,0>>::_Insert_unverified<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>>>>(
    (_QWORD *)this + 10,
    (__int64)&v16,
    **((_QWORD **)this + 11) + 16LL,
    **((__int64 ***)this + 11));
  std::vector<unsigned long>::_Tidy((__int64)v13);
  v9 = *((unsigned int *)this + 36);
  if ( BYTE8(v16) )
  {
    ++*(_DWORD *)(*(_QWORD *)(v16 + 40) + 4 * v9);
  }
  else
  {
    v10 = *(_QWORD *)(v16 + 40);
    v11 = *(_DWORD *)(v10 + 4 * v9);
    v12 = v11 + 1;
    if ( v11 + 1 < v11 )
      v12 = -1;
    *(_DWORD *)(v10 + 4 * v9) = v12;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v15);
}
