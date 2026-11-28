/*
 * XREFs of ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x1800AED34
 * Callers:
 *     TestUnlockData @ 0x1800B2D30 (TestUnlockData.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A5B90 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??A?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@QEAAAEAU?$TestCase@UProcessTestData@details@tip@@@details@tip@@AEBI@Z @ 0x1800A5D6C (--A-$map@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-$less@I@std@@U-$allocator@U-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A5FB0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@QEAA_NXZ @ 0x1800B01D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TipCrashAwareness@@@details@wil@@.c)
 *     ?duplicate_string@details@tip@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800B0864 (-duplicate_string@details@tip@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800B1CAC (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     CoTaskMemFree @ 0x1800B32C0 (CoTaskMemFree.c)
 *     ReleaseSRWLockExclusive_0 @ 0x1800B3324 (ReleaseSRWLockExclusive_0.c)
 */

void __fastcall tip::details::ProcessTestManager::TestUnlockData(void *a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  PRTL_SRWLOCK v5; // r15
  _DWORD *v6; // r12
  __int64 v7; // r13
  char v10; // bl
  _QWORD *v11; // rax
  __int128 v12; // xmm0
  RTL_SRWLOCK *v13; // rax
  RTL_SRWLOCK **Ptr; // rbx
  __int64 v15; // rcx
  RTL_SRWLOCK **v16; // rdi
  RTL_SRWLOCK **v17; // r14
  bool i; // zf
  bool v19; // cf
  RTL_SRWLOCK *v20; // rsi
  LPVOID **v21; // rax
  __int64 v22; // r9
  LPVOID *v23; // rsi
  LPVOID *v24; // rbx
  LPVOID *v25; // rdi
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+10h] BYREF

  pv = a1;
  v5 = tip::details::g_ptestsProcess;
  v6 = (_DWORD *)(a2 + 60);
  v7 = a5;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
  {
    v10 = 0;
  }
  else
  {
    ++*(_DWORD *)(a2 + 56);
    v10 = 1;
    v11 = (_QWORD *)tip::details::duplicate_string(&pv, a4, *(unsigned int *)(a2 + 40), a2 + 60);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)(a2 + 48),
      v11);
    if ( pv )
      CoTaskMemFree(pv);
    *v6 |= 0x800u;
    v12 = *(_OWORD *)(a2 + 12);
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_OWORD *)v7 = v12;
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v7 + 20) = *v6;
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(v7 + 40) = *(_DWORD *)(a2 + 64);
  }
  v13 = *(RTL_SRWLOCK **)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  SRWLock = v13;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
    &SRWLock,
    0LL);
  if ( (a3 & 1) != 0 && v10 )
  {
    RtlAcquireSRWLockExclusive(v5);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TipCrashAwareness>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TipCrashAwareness>::GetImpl'::`2'::impl) )
    {
      Ptr = (RTL_SRWLOCK **)v5[3].Ptr;
      v15 = 0LL;
      v16 = Ptr;
      v17 = &Ptr[(__int64)v5[5].Ptr];
      for ( i = Ptr == v17; !i; i = v16 == v17 )
      {
        if ( (HIDWORD((*v16)[7].Ptr) & 0x100) == 0 )
        {
          v19 = v15++ == -1;
          if ( !v19 && v15 != 1 )
          {
            do
            {
              v20 = *Ptr + 9;
              RtlAcquireSRWLockExclusive(v20);
              if ( (HIDWORD((*v16)[7].Ptr) & 0x100) == 0 )
                HIDWORD((*Ptr)[7].Ptr) |= 0x400u;
              if ( *(PVOID *)(a2 + 12) == *(PVOID *)((char *)&(*Ptr)[1].Ptr + 4)
                && *(PVOID *)(a2 + 20) == *(PVOID *)((char *)&(*Ptr)[2].Ptr + 4) )
              {
                *(_DWORD *)(v7 + 20) = *v6;
              }
              if ( v20 )
                ReleaseSRWLockExclusive_0(v20);
              ++Ptr;
            }
            while ( Ptr != v17 );
            break;
          }
        }
        ++v16;
      }
    }
    else
    {
      v21 = (LPVOID **)std::map<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>>::operator[](
                         (__int64)&v5[1],
                         a2 + 8);
      v22 = 0LL;
      v23 = *v21;
      v24 = (LPVOID *)**v21;
      v25 = v24;
      pv = v24;
      while ( v25 != v23 )
      {
        if ( (*((_DWORD *)v25 + 27) & 0x100) == 0 && v22 != -1 && v22 != 0 )
        {
          pv = v24;
          while ( v24 != v23 )
          {
            RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v24 + 15);
            if ( (*((_DWORD *)v25 + 27) & 0x100) == 0 )
              *((_DWORD *)v24 + 27) |= 0x400u;
            if ( *(LPVOID *)(a2 + 12) == *(LPVOID *)((char *)v24 + 60)
              && *(LPVOID *)(a2 + 20) == *(LPVOID *)((char *)v24 + 68) )
            {
              *(_DWORD *)(v7 + 20) = *v6;
            }
            if ( v24 != (LPVOID *)-120LL )
              ReleaseSRWLockExclusive_0((PSRWLOCK)v24 + 15);
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++((__int64 *)&pv);
            v24 = (LPVOID *)pv;
          }
          break;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++((__int64 *)&pv);
        v25 = (LPVOID *)pv;
      }
    }
    if ( v5 )
      ReleaseSRWLockExclusive_0(v5);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive_0(SRWLock);
}
