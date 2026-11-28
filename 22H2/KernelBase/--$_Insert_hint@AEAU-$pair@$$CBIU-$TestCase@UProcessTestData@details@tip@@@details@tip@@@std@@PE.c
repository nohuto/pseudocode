/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x1800A1E24
 * Callers:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBI@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800A3C78 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBI@2@V-$tuple@$$V@2@@-$_Tree@V-$_Tmap_.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@1@1@Z @ 0x1800A171C (--$_Insert_at@AEAU-$pair@$$CBIU-$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x1800A27B4 (--$_Insert_nohint@AEAU-$pair@$$CBIU-$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A5F5C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateRep.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::_Insert_hint<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>> &,std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5)
{
  _QWORD *v6; // rdi
  __int64 *v7; // rbx
  __int64 *v8; // r11
  __int64 v9; // r9
  unsigned int v10; // esi
  bool v11; // cf
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r10
  int v17; // [rsp+20h] [rbp-28h]
  __int64 v18; // [rsp+28h] [rbp-20h]
  char v19; // [rsp+30h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF

  v6 = (_QWORD *)*a1;
  v7 = a2;
  v8 = a1;
  if ( a1[1] )
  {
    if ( a3 == *v6 )
    {
      if ( *a4 < *(_DWORD *)(a3 + 32) )
      {
        v18 = a5;
LABEL_8:
        v9 = a3;
        goto LABEL_3;
      }
LABEL_33:
      *v7 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::_Insert_nohint<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>> &,std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *> *>(
                         (_DWORD)v8,
                         (unsigned int)&v19,
                         a3,
                         (_DWORD)a4,
                         a5);
      return v7;
    }
    if ( (_QWORD *)a3 == v6 )
    {
      v9 = v6[2];
      if ( *(_DWORD *)(v9 + 32) >= *a4 )
        goto LABEL_33;
      v18 = a5;
    }
    else
    {
      v10 = *a4;
      v11 = *(_DWORD *)(a3 + 32) < *a4;
      if ( *(_DWORD *)(a3 + 32) > *a4 )
      {
        v9 = a3;
        if ( *(_BYTE *)(a3 + 25) )
        {
          v9 = *(_QWORD *)(a3 + 16);
        }
        else
        {
          v12 = *(_QWORD *)a3;
          if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
          {
            v13 = *(_QWORD *)(a3 + 8);
            if ( !*(_BYTE *)(v13 + 25) )
            {
              v14 = a3;
              do
              {
                if ( v14 != *(_QWORD *)v13 )
                  break;
                v9 = v13;
                v14 = v13;
                v13 = *(_QWORD *)(v13 + 8);
              }
              while ( !*(_BYTE *)(v13 + 25) );
            }
            if ( !*(_BYTE *)(v9 + 25) )
              v9 = v13;
          }
          else
          {
            do
            {
              v9 = v12;
              v12 = *(_QWORD *)(v12 + 16);
            }
            while ( !*(_BYTE *)(v12 + 25) );
          }
        }
        if ( *(_DWORD *)(v9 + 32) < v10 )
        {
          a1 = v8;
          v18 = a5;
          if ( !*(_BYTE *)(*(_QWORD *)(v9 + 16) + 25LL) )
            goto LABEL_8;
          goto LABEL_12;
        }
        v11 = *(_DWORD *)(a3 + 32) < v10;
      }
      if ( !v11 )
        goto LABEL_33;
      v20 = a3;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>,std::_Iterator_base0>::operator++(&v20);
      v9 = v20;
      if ( (_QWORD *)v20 != v6 && v10 >= *(_DWORD *)(v20 + 32) )
        goto LABEL_33;
      a2 = v7;
      a1 = v8;
      v18 = a5;
      if ( !*(_BYTE *)(*(_QWORD *)(v15 + 16) + 25LL) )
        goto LABEL_3;
      v9 = v15;
    }
LABEL_12:
    a3 = 0LL;
    goto LABEL_4;
  }
  v9 = *a1;
  v18 = a5;
LABEL_3:
  LOBYTE(a3) = 1;
LABEL_4:
  std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::_Insert_at<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>> &,std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *> *>(
    a1,
    a2,
    a3,
    (_QWORD *)v9,
    v17,
    v18);
  return v7;
}
