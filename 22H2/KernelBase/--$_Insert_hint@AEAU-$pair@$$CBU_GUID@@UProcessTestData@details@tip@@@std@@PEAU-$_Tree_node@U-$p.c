/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A2354
 * Callers:
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800A3E74 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_Tree@V-.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@1@Z @ 0x1800A1B54 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU-$_Tree_node@U-$pai.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x1800A2A94 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAU-$_Tree_node@U-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800A5FB0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 *     memcmp_0 @ 0x1800B6D0B (memcmp_0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Insert_hint<std::pair<_GUID const,tip::details::ProcessTestData> &,std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *> *>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  _QWORD *v6; // r15
  _QWORD *v7; // rbx
  __int64 *v8; // rsi
  __int64 *v9; // r14
  _QWORD *v10; // r9
  _QWORD *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  _QWORD *v16; // rdi
  int v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+28h] [rbp-40h]
  _BYTE v20[16]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp+8h] BYREF

  v6 = (_QWORD *)*a1;
  v7 = (_QWORD *)a3;
  v8 = a2;
  v9 = a1;
  if ( !a1[1] )
  {
    v10 = (_QWORD *)*a1;
    v19 = a5;
LABEL_3:
    LOBYTE(a3) = 1;
LABEL_4:
    std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Insert_at<std::pair<_GUID const,tip::details::ProcessTestData> &,std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *> *>(
      a1,
      a2,
      a3,
      v10,
      v18,
      v19);
    return v8;
  }
  if ( a3 != *v6 )
  {
    if ( (_QWORD *)a3 == v6 )
    {
      v7 = (_QWORD *)v6[2];
      if ( memcmp_0(v7 + 4, a4, 0x10uLL) < 0 )
      {
        a3 = 0LL;
        goto LABEL_9;
      }
LABEL_36:
      *v8 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Insert_nohint<std::pair<_GUID const,tip::details::ProcessTestData> &,std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *> *>(
                         v9,
                         v20,
                         a3,
                         a4,
                         a5);
      return v8;
    }
    if ( memcmp_0(a4, (const void *)(a3 + 32), 0x10uLL) >= 0 )
      goto LABEL_30;
    v11 = v7;
    if ( *((_BYTE *)v7 + 25) )
    {
      v11 = (_QWORD *)v7[2];
    }
    else
    {
      v12 = *v7;
      if ( *(_BYTE *)(*v7 + 25LL) )
      {
        v13 = v7[1];
        v14 = v7;
        if ( !*(_BYTE *)(v13 + 25) )
        {
          v15 = v7;
          do
          {
            v14 = v15;
            if ( v15 != *(_QWORD **)v13 )
              break;
            v11 = (_QWORD *)v13;
            v13 = *(_QWORD *)(v13 + 8);
            v15 = v11;
            v14 = v11;
          }
          while ( !*(_BYTE *)(v13 + 25) );
        }
        if ( !*((_BYTE *)v11 + 25) )
        {
          v11 = (_QWORD *)v13;
          v14 = (_QWORD *)v13;
        }
LABEL_25:
        if ( memcmp_0(v14 + 4, a4, 0x10uLL) < 0 )
        {
          a2 = v8;
          a1 = v9;
          v19 = a5;
          if ( !*(_BYTE *)(v11[2] + 25LL) )
          {
            v10 = v7;
            goto LABEL_3;
          }
          v10 = v11;
          goto LABEL_28;
        }
LABEL_30:
        if ( memcmp_0(v7 + 4, a4, 0x10uLL) >= 0 )
          goto LABEL_36;
        v21 = v7;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v21);
        v16 = v21;
        if ( v21 != v6 && memcmp_0(a4, v21 + 4, 0x10uLL) >= 0 )
          goto LABEL_36;
        a2 = v8;
        a1 = v9;
        v19 = a5;
        if ( !*(_BYTE *)(v7[2] + 25LL) )
        {
          v10 = v16;
          goto LABEL_3;
        }
        v10 = v7;
LABEL_28:
        a3 = 0LL;
        goto LABEL_4;
      }
      do
      {
        v11 = (_QWORD *)v12;
        v12 = *(_QWORD *)(v12 + 16);
      }
      while ( !*(_BYTE *)(v12 + 25) );
    }
    v14 = v11;
    goto LABEL_25;
  }
  if ( memcmp_0(a4, (const void *)(a3 + 32), 0x10uLL) >= 0 )
    goto LABEL_36;
  LOBYTE(a3) = 1;
LABEL_9:
  std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Insert_at<std::pair<_GUID const,tip::details::ProcessTestData> &,std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *> *>(
    v9,
    v8,
    a3,
    v7,
    v18,
    a5);
  return v8;
}
