/*
 * XREFs of ?TestReport@TestReportingCache@details@tip@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x1800AEA90
 * Callers:
 *     TestReport @ 0x1800B3090 (TestReport.c)
 * Callees:
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A14D8 (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@.c)
 *     ??$_Insert@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@?$list@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@U?$allocator@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@details_abi@tip@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@1@@Z @ 0x1800A16E0 (--$_Insert@AEBV-$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@@-$list@V-$shared_ptr@VSt.c)
 *     ??$allocate_shared@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@AEBUTipReportingInfo@@HAEBI@std@@YA?AV?$shared_ptr@VStoredTipReportingInfo@details@tip@@@0@AEBU?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@tip@@AEBUTipReportingInfo@@$$QEAHAEBI@Z @ 0x1800A3BD8 (--$allocate_shared@VStoredTipReportingInfo@details@tip@@U-$allocator@VStoredTipReportingInfo@det.c)
 *     ??$insert_impl@UAggregateReport@details@tip@@@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NPEAUAggregateReport@details@1@$$QEAU231@@Z @ 0x1800A4078 (--$insert_impl@UAggregateReport@details@tip@@@-$vector_nothrow@UAggregateReport@details@tip@@@ti.c)
 *     ??0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z @ 0x1800A5170 (--0StoredTipReportingInfo@details@tip@@QEAA@AEBUTipReportingInfo@@II@Z.c)
 *     ??4?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5B3C (--4-$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??8details@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800A5D94 (--8details@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     ??A?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@QEAAAEAUAggregateReportData@details@tip@@AEBUAggregateReportId@34@@Z @ 0x1800A5E84 (--A-$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U-$less@UAggregateReportId@deta.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800A605C (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B06A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?lock_exclusive_if_not_shutting_down@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800B1534 (-lock_exclusive_if_not_shutting_down@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B37E4 (ReleaseSRWLockExclusive_0.c)
 *     ?RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z @ 0x1800B38A0 (-RtlAllocateFastFailOnErr@details_abi@tip@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall tip::details::TestReportingCache::TestReport(
        tip::details::TestReportingCache *this,
        const struct TipReportingInfo *a2)
{
  unsigned int *v2; // r12
  char v3; // di
  tip::details::TestReportingCache *v5; // r15
  bool v6; // al
  bool v7; // bl
  bool v8; // r13
  __int64 v9; // r8
  __int64 *v10; // r11
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r10
  unsigned __int64 v15; // rdx
  int v16; // eax
  unsigned int *v17; // r8
  unsigned int v18; // r9d
  __int64 v19; // rcx
  unsigned int *v20; // rax
  _DWORD *v21; // rax
  unsigned int v22; // r10d
  unsigned int *v23; // r8
  __int64 v24; // rcx
  unsigned int *v25; // rax
  unsigned __int64 **v26; // r12
  unsigned __int64 *v27; // rcx
  unsigned __int64 i; // rdx
  __int64 v29; // r8
  __int64 v30; // rcx
  volatile signed __int32 *FastFailOnErr; // rdi
  volatile signed __int32 *v32; // rbx
  unsigned __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 *v35; // rax
  volatile signed __int32 *v36; // rbx
  __int128 v38; // [rsp+30h] [rbp-50h] BYREF
  _DWORD *v39; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v40; // [rsp+48h] [rbp-38h]
  __int64 v41; // [rsp+50h] [rbp-30h] BYREF
  volatile signed __int32 *v42; // [rsp+58h] [rbp-28h]
  __int128 v43; // [rsp+60h] [rbp-20h] BYREF
  int v44; // [rsp+70h] [rbp-10h]
  int v45; // [rsp+74h] [rbp-Ch]
  unsigned int v46; // [rsp+C0h] [rbp+40h]
  unsigned int v47; // [rsp+C8h] [rbp+48h] BYREF
  PSRWLOCK SRWLock; // [rsp+D0h] [rbp+50h] BYREF

  v2 = (unsigned int *)((char *)a2 + 104);
  v3 = *((_BYTE *)a2 + 40);
  v5 = tip::details::g_ptestReportingCache;
  LODWORD(v38) = *(_DWORD *)a2;
  WORD3(v38) = *((_WORD *)a2 + 21);
  *((_QWORD *)&v38 + 1) = *((_QWORD *)a2 + 13);
  BYTE4(v38) = v3;
  v6 = ((v3 - 1) & 0xFC) == 0 && v3 != 3;
  v7 = v6 && (*((_BYTE *)a2 + 16) & 0x18) == 0 || v3 == 3 && (*((_BYTE *)a2 + 16) & 0x84) == 0;
  v8 = v6 || v3 == 3 || (*((_DWORD *)a2 + 4) & 0x200) != 0;
  tip::details::lock_exclusive_if_not_shutting_down(&SRWLock, (char *)tip::details::g_ptestReportingCache + 8);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
  {
    v9 = *((_QWORD *)v5 + 6);
    v10 = (__int64 *)((char *)v5 + 32);
    v11 = *((_QWORD *)v5 + 4);
    while ( v9 > 0 )
    {
      if ( tip::details::operator<(v11 + 24 * (v9 >> 1), (__int64)&v38) )
      {
        v11 = v12 + 24;
        v9 = -1 - v14 + v13;
      }
      else
      {
        v9 = v14;
      }
    }
    if ( v11 == *v10 + 24 * v10[2] || !tip::details::operator==(v11, (__int64)&v38) )
    {
      v16 = *((_DWORD *)a2 + 25);
      v44 = 1;
      v45 = v16;
      v43 = v38;
      tip::vector_nothrow<tip::details::AggregateReport>::insert_impl<tip::details::AggregateReport>(
        v10,
        v11,
        (__int64)&v43);
    }
    else
    {
      ++*(_DWORD *)(v11 + 16);
      *(_DWORD *)(v11 + 20) += *((_DWORD *)a2 + 25);
      v8 = !v7;
    }
    if ( v8 && v7 )
    {
      v17 = (unsigned int *)*((_QWORD *)v5 + 7);
      v18 = 16777619 * (*v2 ^ *((_DWORD *)a2 + 27));
      v19 = (__int64)(*((_QWORD *)v5 + 8) - (_QWORD)v17) >> 2;
      while ( v19 > 0 )
      {
        v15 = v19 >> 1;
        v20 = &v17[v19 >> 1];
        if ( *v20 >= v18 )
        {
          v19 >>= 1;
        }
        else
        {
          v17 = v20 + 1;
          v19 += -1LL - v15;
        }
      }
      if ( v17 != *((unsigned int **)v5 + 8) && v18 >= *v17 )
        v8 = 0;
    }
  }
  else
  {
    v21 = (_DWORD *)std::map<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::operator[](
                      (__int64 *)v5 + 2,
                      &v38);
    v15 = (unsigned __int64)v21;
    if ( v8 && v7 )
    {
      v22 = 16777619 * (*v2 ^ *((_DWORD *)a2 + 27));
      if ( *v21 )
        goto LABEL_46;
      v23 = (unsigned int *)*((_QWORD *)v5 + 7);
      v24 = (__int64)(*((_QWORD *)v5 + 8) - (_QWORD)v23) >> 2;
      while ( v24 > 0 )
      {
        v25 = &v23[v24 >> 1];
        if ( *v25 >= v22 )
        {
          v24 >>= 1;
        }
        else
        {
          v23 = v25 + 1;
          v24 += -1 - (v24 >> 1);
        }
      }
      if ( v23 != *((unsigned int **)v5 + 8) && v22 >= *v23 )
LABEL_46:
        v8 = 0;
    }
    ++*(_DWORD *)v15;
    *(_DWORD *)(v15 + 4) += *((_DWORD *)a2 + 25);
  }
  if ( v3 == 3 )
  {
    v46 = 0;
    v26 = (unsigned __int64 **)((char *)v5 + 80);
    v27 = (unsigned __int64 *)*((_QWORD *)v5 + 10);
    for ( i = *v27; (unsigned __int64 *)i != v27; i = *(_QWORD *)i )
    {
      v29 = *(_QWORD *)(i + 16);
      if ( *(_DWORD *)(v29 + 124) == *((_DWORD *)a2 + 26) )
      {
        v46 = *(_DWORD *)(v29 + 120);
        **(_QWORD **)(i + 8) = *(_QWORD *)i;
        v30 = *(_QWORD *)i;
        *(_QWORD *)(v30 + 8) = *(_QWORD *)(i + 8);
        --*((_QWORD *)v5 + 11);
        std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>::_Freenode<tip::details_abi::allocator<std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>>>(
          v30,
          (_QWORD *)i);
        break;
      }
    }
    FastFailOnErr = (volatile signed __int32 *)tip::details_abi::RtlAllocateFastFailOnErr(0xF8uLL, i);
    *((_DWORD *)FastFailOnErr + 2) = 1;
    *((_DWORD *)FastFailOnErr + 3) = 1;
    *(_QWORD *)FastFailOnErr = &std::_Ref_count_obj_alloc<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::`vftable';
    memset_0((void *)(FastFailOnErr + 4), 0, 0xE8uLL);
    tip::details::StoredTipReportingInfo::StoredTipReportingInfo(
      (tip::details::StoredTipReportingInfo *)(FastFailOnErr + 4),
      a2,
      v46,
      *((_DWORD *)a2 + 26));
    v39 = FastFailOnErr + 4;
    v40 = FastFailOnErr;
    std::shared_ptr<tip::details::StoredTipReportingInfo>::operator=((_QWORD *)v5 + 12, (__int64 *)&v39);
    if ( v40 )
    {
      if ( _InterlockedExchangeAdd(v40 + 2, 0xFFFFFFFF) == 1 )
      {
        v32 = v40;
        (**(void (__fastcall ***)(volatile signed __int32 *))v40)(v40);
        if ( _InterlockedExchangeAdd(v32 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 8LL))(v40);
      }
    }
    std::list<std::shared_ptr<tip::details::StoredTipReportingInfo>,tip::details_abi::allocator<std::shared_ptr<tip::details::StoredTipReportingInfo>>>::_Insert<std::shared_ptr<tip::details::StoredTipReportingInfo> const &>(
      (__int64)v5 + 80,
      **v26,
      (unsigned __int64 *)v5 + 12);
    if ( *((_QWORD *)v5 + 11) > 0xFuLL )
    {
      v33 = (*v26)[1];
      **(_QWORD **)(v33 + 8) = *(_QWORD *)v33;
      v34 = *(_QWORD *)v33;
      *(_QWORD *)(v34 + 8) = *(_QWORD *)(v33 + 8);
      std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>::_Freenode<tip::details_abi::allocator<std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>>>(
        v34,
        (_QWORD *)v33);
      --*((_QWORD *)v5 + 11);
    }
  }
  else if ( *(_BYTE *)v5 )
  {
    v47 = 0;
    v35 = std::allocate_shared<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>,TipReportingInfo const &,int,unsigned int const &>(
            &v41,
            v15,
            a2,
            &v47,
            v2);
    std::shared_ptr<tip::details::StoredTipReportingInfo>::operator=((_QWORD *)v5 + 12, v35);
    v36 = v42;
    if ( v42 )
    {
      if ( !_InterlockedDecrement(v42 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v36)(v36);
        if ( !_InterlockedDecrement(v36 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 8LL))(v36);
      }
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive_0(SRWLock);
  return v8;
}
