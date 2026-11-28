/*
 * XREFs of ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028BF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180085E20 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@7@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008F3D0 (--$_Try_emplace@AEBU_GUID@@$$V@-$unordered_map@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagno.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008F4CC (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Insert@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x18008F6E4 (--$_Insert@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@-$list@UCacheListEntry@Scena.c)
 *     ?ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008F798 (-ReportScenarioDefCacheMiss@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x1801F7C40 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnosti_ea_1801F7C40.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
std::_Ref_count_base **__fastcall Microsoft::Diagnostics::ScenarioCacheLRU::GetScenarioById(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        std::_Ref_count_base **a2,
        __int64 a3)
{
  int v6; // eax
  _QWORD *v7; // rdi
  ULONGLONG v8; // r12
  std::_Ref_count_base *v9; // r10
  volatile signed __int32 *v10; // r8
  __int64 v11; // r9
  signed __int32 v12; // eax
  std::_Ref_count_base *v13; // rcx
  __int64 *v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  std::_Ref_count_base *v22; // rcx
  std::_Ref_count_base *v23; // rdx
  std::_Ref_count_base *v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  std::_Ref_count_base *v29[2]; // [rsp+28h] [rbp-58h] BYREF
  _Mtx_t v30; // [rsp+38h] [rbp-48h] BYREF
  char v31; // [rsp+40h] [rbp-40h]
  _QWORD *v32; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v33[2]; // [rsp+58h] [rbp-28h] BYREF
  std::_Ref_count_base *v34; // [rsp+68h] [rbp-18h] BYREF
  std::_Ref_count_base *v35; // [rsp+70h] [rbp-10h]
  ULONGLONG v36; // [rsp+78h] [rbp-8h]
  ULONGLONG UnbiasedTime; // [rsp+B0h] [rbp+30h] BYREF
  std::_Ref_count_base *v38; // [rsp+C8h] [rbp+48h]

  v30 = (Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8);
  v31 = 0;
  v6 = _Mtx_lock((Microsoft::Diagnostics::ScenarioCacheLRU *)((char *)this + 8));
  if ( v6 )
  {
    std::_Throw_C_error(v6);
LABEL_28:
    std::_Throw_C_error(v20);
    goto LABEL_29;
  }
  v31 = 1;
  std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>::_Try_emplace<_GUID const &,>(
    (char *)this + 104,
    &v32,
    a3);
  v7 = v32;
  *(_OWORD *)v29 = 0LL;
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v8 = UnbiasedTime / 0x2710;
  v9 = 0LL;
  v10 = 0LL;
  v11 = v7[5];
  if ( v11 )
  {
    while ( 1 )
    {
      v12 = *(_DWORD *)(v11 + 8);
      if ( !v12 )
        break;
      if ( v12 == _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 8), v12 + 1, v12) )
      {
        v9 = (std::_Ref_count_base *)v7[4];
        v10 = (volatile signed __int32 *)v7[5];
        break;
      }
    }
  }
  v29[0] = v9;
  v13 = v29[1];
  v29[1] = (std::_Ref_count_base *)v10;
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
    v10 = (volatile signed __int32 *)v29[1];
  }
  if ( v29[0] )
  {
LABEL_9:
    v14 = (__int64 *)*((_QWORD *)this + 11);
    v15 = (__int64 *)v7[6];
    if ( v15 == v14 )
    {
      if ( v10 )
      {
        _InterlockedIncrement(v10 + 2);
        v14 = (__int64 *)*((_QWORD *)this + 11);
        v10 = (volatile signed __int32 *)v29[1];
      }
      v34 = v29[0];
      v35 = (std::_Ref_count_base *)v10;
      v36 = v8;
      a3 = *v14;
      std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Insert<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
        (char *)this + 88,
        *v14,
        &v34);
      v7[6] = *(_QWORD *)(a3 + 8);
      v22 = v35;
    }
    else
    {
      v16 = *v14;
      v17 = *v15;
      v18 = v7[6];
      if ( (__int64 *)v16 != v15 && v16 != v17 )
      {
        *(_QWORD *)v15[1] = v17;
        **(_QWORD **)(v17 + 8) = v16;
        **(_QWORD **)(v16 + 8) = v15;
        v19 = *(_QWORD *)(v16 + 8);
        *(_QWORD *)(v16 + 8) = *(_QWORD *)(v17 + 8);
        *(_QWORD *)(v17 + 8) = v15[1];
        v15[1] = v19;
        v18 = v7[6];
      }
      *(_QWORD *)(v18 + 32) = v8;
      if ( *(std::_Ref_count_base **)(v7[6] + 16LL) == v29[0] )
      {
LABEL_14:
        Microsoft::Diagnostics::ScenarioCacheLRU::RemoveExpiredEntries(this);
        *a2 = v29[0];
        a2[1] = v29[1];
        *(_OWORD *)v29 = 0LL;
        v20 = _Mtx_unlock(v30);
        if ( !v20 )
          return a2;
        goto LABEL_28;
      }
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v33,
        v29);
      v26 = *v25;
      *v25 = *(_QWORD *)(v27 + 16);
      *(_QWORD *)(v27 + 16) = v26;
      v28 = v25[1];
      v25[1] = *(_QWORD *)(v27 + 24);
      *(_QWORD *)(v27 + 24) = v28;
      v22 = (std::_Ref_count_base *)v33[1];
    }
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    goto LABEL_14;
  }
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioDefCacheMiss(xmmword_180392DA0);
  if ( (*(int (__fastcall **)(_QWORD, __int64, std::_Ref_count_base **))(*(_QWORD *)xmmword_180392D90 + 16LL))(
         xmmword_180392D90,
         a3,
         v29) >= 0 )
  {
    v23 = v29[1];
    if ( v29[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v29[1] + 3);
      v23 = v29[1];
    }
    v7[4] = v29[0];
    v38 = v23;
    v24 = (std::_Ref_count_base *)v7[5];
    v7[5] = v23;
    if ( v24 )
      std::_Ref_count_base::_Decwref(v24);
    v7[6] = *((_QWORD *)this + 11);
    v10 = (volatile signed __int32 *)v29[1];
    goto LABEL_9;
  }
LABEL_29:
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::erase(
    (char *)this + 104,
    a3);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v29[1] )
    std::_Ref_count_base::_Decref(v29[1]);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v30);
  return a2;
}
