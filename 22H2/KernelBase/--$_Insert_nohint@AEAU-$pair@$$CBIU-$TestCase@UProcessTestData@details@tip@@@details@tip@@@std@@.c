/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x1800A27B4
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x1800A1E24 (--$_Insert_hint@AEAU-$pair@$$CBIU-$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PE.c)
 * Callees:
 *     ??$_Freenode@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A14E0 (--$_Freenode@U-$allocator@U-$_Tree_node@U-$pair@$$CBIU-$TestCase@UProcessTestData@details@tip@@@.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@1@AEAU?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@1@1@Z @ 0x1800A171C (--$_Insert_at@AEAU-$pair@$$CBIU-$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAU.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::_Insert_nohint<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>> &,std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        PVOID *a5)
{
  _QWORD *v7; // r9
  __int64 *v8; // rax
  _QWORD *v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rax
  _QWORD *i; // rax
  int v14; // [rsp+20h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v7 = (_QWORD *)*a1;
  LOBYTE(a3) = 1;
  v8 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v8 + 25) )
  {
    v7 = v8;
    if ( *a4 >= *((_DWORD *)v8 + 8) )
    {
      v8 = (__int64 *)v8[2];
      LOBYTE(a3) = 0;
    }
    else
    {
      v8 = (__int64 *)*v8;
      LOBYTE(a3) = 1;
    }
  }
  v9 = v7;
  if ( (_BYTE)a3 )
  {
    if ( v7 == *(_QWORD **)*a1 )
    {
      LOBYTE(a3) = 1;
      goto LABEL_9;
    }
    if ( *((_BYTE *)v7 + 25) )
    {
      v9 = (_QWORD *)v7[2];
    }
    else
    {
      v11 = *v7;
      if ( *(_BYTE *)(*v7 + 25LL) )
      {
        for ( i = (_QWORD *)v7[1]; !*((_BYTE *)i + 25) && v9 == (_QWORD *)*i; i = (_QWORD *)i[1] )
          v9 = i;
        if ( *((_BYTE *)v9 + 25) )
          i = v9;
        v9 = i;
      }
      else
      {
        do
        {
          v9 = (_QWORD *)v11;
          v11 = *(_QWORD *)(v11 + 16);
        }
        while ( !*(_BYTE *)(v11 + 25) );
      }
    }
  }
  if ( *((_DWORD *)v9 + 8) >= *a4 )
  {
    std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>::_Freenode<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>>>(
      (__int64)a1,
      a5);
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
LABEL_9:
  v10 = std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::ProcessTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>>,0>>::_Insert_at<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>> &,std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *> *>(
          a1,
          &v15,
          a3,
          v7,
          v14,
          (__int64)a5);
  *(_BYTE *)(a2 + 8) = 1;
  *(_QWORD *)a2 = *v10;
  return a2;
}
