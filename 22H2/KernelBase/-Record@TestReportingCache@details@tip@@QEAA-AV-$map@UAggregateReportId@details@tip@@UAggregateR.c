/*
 * XREFs of ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800AB2F8
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD58C (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A0BDC (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@@Z @ 0x1800A1370 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBUAggregateReportId@details@tip@@UAggregate.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800A38D4 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A5F5C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateRep.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800AF9B0 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@UAggregateReportId@details@tip@@UAggregateRep.c)
 *     ?lock_exclusive_if_not_shutting_down@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800B1068 (-lock_exclusive_if_not_shutting_down@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B3324 (ReleaseSRWLockExclusive_0.c)
 */

__int64 **__fastcall tip::details::TestReportingCache::Record(RTL_SRWLOCK *a1, __int64 **a2)
{
  tip::details::TestReportingCache *v2; // r15
  __int64 *v4; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rcx
  _QWORD *v7; // rbx
  RTL_SRWLOCK *v8; // rdi
  __int64 *v9; // rbx
  unsigned int **v10; // rsi
  char v11; // r10
  __int64 v12; // rbp
  __int64 *v13; // rax
  unsigned int *v14; // r8
  unsigned int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // r11
  unsigned int *v18; // rax
  _BYTE *v19; // rdx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v22; // [rsp+58h] [rbp+10h] BYREF

  SRWLock = a1;
  v2 = tip::details::g_ptestReportingCache;
  tip::details::lock_exclusive_if_not_shutting_down(&SRWLock, (char *)tip::details::g_ptestReportingCache + 8);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::_Tree<std::_Tmap_traits<tip::details::AggregateReportId,tip::details::AggregateReportData,std::less<tip::details::AggregateReportId>,tip::details_abi::allocator<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>,0>>::_Alloc_sentinel_and_proxy(a2);
  v4 = *a2;
  *a2 = (__int64 *)*((_QWORD *)v2 + 2);
  v5 = (__int64 *)*((_QWORD *)v2 + 3);
  *((_QWORD *)v2 + 2) = v4;
  v6 = a2[1];
  a2[1] = v5;
  *((_QWORD *)v2 + 3) = v6;
  v7 = (_QWORD *)*((_QWORD *)v2 + 2);
  std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>(
    (__int64)v2 + 16,
    (__int64)v2 + 16,
    v7[1]);
  v7[1] = v7;
  *v7 = v7;
  v7[2] = v7;
  *((_QWORD *)v2 + 3) = 0LL;
  v8 = SRWLock;
  if ( SRWLock )
  {
    v9 = *a2;
    v10 = (unsigned int **)((char *)v2 + 56);
    v11 = 0;
    v12 = (__int64)(*((_QWORD *)v2 + 8) - *((_QWORD *)v2 + 7)) >> 2;
    v13 = (__int64 *)**a2;
    v22 = v13;
    while ( v13 != v9 )
    {
      v14 = *v10;
      v15 = 16777619 * (*((_DWORD *)v13 + 9) ^ *((_DWORD *)v13 + 10));
      v16 = v12;
      v17 = (__int64)&(*v10)[v12];
      LODWORD(SRWLock) = v15;
      while ( v16 > 0 )
      {
        v18 = &v14[v16 >> 1];
        if ( *v18 >= v15 )
        {
          v16 >>= 1;
        }
        else
        {
          v14 = v18 + 1;
          v16 += -1 - (v16 >> 1);
        }
      }
      if ( v14 == (unsigned int *)v17 || v15 < *v14 )
      {
        v19 = (_BYTE *)*((_QWORD *)v2 + 8);
        if ( *((_BYTE **)v2 + 9) == v19 )
        {
          std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
            (const void **)v2 + 7,
            v19,
            &SRWLock);
        }
        else
        {
          *(_DWORD *)v19 = v15;
          *((_QWORD *)v2 + 8) += 4LL;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>,std::_Iterator_base0>::operator++(&v22);
      v13 = v22;
    }
    if ( v11 )
      std::_Sort_unchecked<unsigned int *,std::less<void>>(
        *v10,
        *((unsigned int **)v2 + 8),
        (__int64)(*((_QWORD *)v2 + 8) - (_QWORD)*v10) >> 2,
        (char)SRWLock);
    ReleaseSRWLockExclusive_0(v8);
  }
  return a2;
}
