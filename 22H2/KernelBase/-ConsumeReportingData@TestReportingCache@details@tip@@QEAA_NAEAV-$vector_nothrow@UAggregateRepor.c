/*
 * XREFs of ?ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip@@@3@@Z @ 0x1800A60A8
 * Callers:
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD58C (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A0BDC (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x1800A38D4 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ?clear@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ @ 0x1800B06B0 (-clear@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ.c)
 *     ?ensure@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NXZ @ 0x1800B0988 (-ensure@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@AEAA_NXZ.c)
 *     ?lock_exclusive_if_not_shutting_down@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVsrwlock@4@@Z @ 0x1800B1068 (-lock_exclusive_if_not_shutting_down@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?reserve@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z @ 0x1800B1950 (-reserve@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAA_N_K@Z.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B3324 (ReleaseSRWLockExclusive_0.c)
 */

char __fastcall tip::details::TestReportingCache::ConsumeReportingData(__int64 a1, __int64 *a2)
{
  tip::details::TestReportingCache *v2; // r13
  char v4; // bp
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rax
  const void **v9; // rdi
  __int64 v10; // r14
  char v11; // r10
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rcx
  unsigned int *v15; // r8
  unsigned int v16; // r9d
  __int64 v17; // r11
  unsigned int *v18; // rax
  _BYTE *v19; // rdx
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  v21 = a1;
  v2 = tip::details::g_ptestReportingCache;
  tip::details::lock_exclusive_if_not_shutting_down(&SRWLock, (char *)tip::details::g_ptestReportingCache + 8);
  if ( !(unsigned __int8)tip::vector_nothrow<tip::details::AggregateReport>::reserve(a2, *((_QWORD *)v2 + 6)) )
  {
    v4 = 0;
LABEL_24:
    if ( SRWLock )
      ReleaseSRWLockExclusive_0(SRWLock);
    return v4;
  }
  v4 = 1;
  v5 = *((_QWORD *)v2 + 4);
  v6 = v5 + 24LL * *((_QWORD *)v2 + 6);
  while ( v5 != v6 )
  {
    if ( (unsigned __int8)tip::vector_nothrow<tip::details::AggregateReport>::ensure(a2) )
    {
      v7 = 3 * a2[2];
      v8 = *a2;
      *(_OWORD *)(v8 + 8 * v7) = *(_OWORD *)v5;
      *(_QWORD *)(v8 + 8 * v7 + 16) = *(_QWORD *)(v5 + 16);
      ++a2[2];
    }
    v5 += 24LL;
  }
  tip::vector_nothrow<tip::details::AggregateReport>::clear((char *)v2 + 32);
  if ( SRWLock )
  {
    v9 = (const void **)((char *)v2 + 56);
    v10 = *a2;
    v11 = 0;
    v12 = (__int64)(*((_QWORD *)v2 + 8) - *((_QWORD *)v2 + 7)) >> 2;
    v13 = *a2 + 24 * a2[2];
    if ( v10 != v13 )
    {
      do
      {
        v14 = v12;
        v15 = (unsigned int *)*v9;
        v16 = 16777619 * (*(_DWORD *)(v10 + 8) ^ *(_DWORD *)(v10 + 12));
        v17 = (__int64)*v9 + 4 * v12;
        LODWORD(v21) = v16;
        while ( v14 > 0 )
        {
          v18 = &v15[v14 >> 1];
          if ( *v18 >= v16 )
          {
            v14 >>= 1;
          }
          else
          {
            v15 = v18 + 1;
            v14 += -1 - (v14 >> 1);
          }
        }
        if ( v15 == (unsigned int *)v17 || v16 < *v15 )
        {
          v19 = (_BYTE *)*((_QWORD *)v2 + 8);
          if ( *((_BYTE **)v2 + 9) == v19 )
          {
            std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
              v9,
              v19,
              &v21);
          }
          else
          {
            *(_DWORD *)v19 = v16;
            *((_QWORD *)v2 + 8) += 4LL;
          }
          v11 = 1;
        }
        v10 += 24LL;
      }
      while ( v10 != v13 );
      if ( v11 )
        std::_Sort_unchecked<unsigned int *,std::less<void>>(
          (unsigned int *)*v9,
          *((unsigned int **)v2 + 8),
          (__int64)(*((_QWORD *)v2 + 8) - (_QWORD)*v9) >> 2,
          v21);
    }
    goto LABEL_24;
  }
  return v4;
}
