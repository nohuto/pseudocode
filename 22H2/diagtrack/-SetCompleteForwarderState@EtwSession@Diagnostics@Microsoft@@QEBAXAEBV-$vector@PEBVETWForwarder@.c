/*
 * XREFs of ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1800787A4
 * Callers:
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x18022DA74 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180232D8C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18002278C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x1800227D8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1800774F4 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Not_a_node_tag@1@@Z @ 0x180077A44 (--$_Insert_nohint@AEBU_GUID@@U_Not_a_node_tag@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180077E94 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x180078A2C (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x18007A06C (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ??$_Eqrange@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@V12@@1@AEBU_GUID@@@Z @ 0x18007A11C (--$_Eqrange@U_GUID@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800F52FC (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_node@U_GUID@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800F5358 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_node@U_GUID@@PEAX@st.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1800F5724 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ??4?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180230934 (--4-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState(
        Microsoft::Diagnostics::EtwSession *this,
        __int64 a2,
        __int64 *a3,
        char a4)
{
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  __int64 **v13; // rcx
  const struct Microsoft::Diagnostics::ETWForwarder **v14; // r14
  __int64 v15; // r12
  unsigned __int64 v16; // rdi
  const struct Microsoft::Diagnostics::ETWForwarder *v17; // rbx
  __int128 *v18; // r15
  _QWORD *v19; // rax
  _QWORD *v20; // r9
  __int64 v21; // rcx
  __int64 i; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  _QWORD *v25; // rdi
  _QWORD *j; // rbx
  __int64 v27; // rcx
  _QWORD *k; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int128 v33; // [rsp+30h] [rbp-30h] BYREF
  __int128 v34; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v35[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v36; // [rsp+90h] [rbp+30h] BYREF

  v8 = 0LL;
  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    JUMPOUT(0x180078A24LL);
  }
  v34 = 0LL;
  *(_QWORD *)&v34 = std::_Tree_node<_GUID,void *>::_Buyheadnode<std::allocator<std::_Tree_node<_GUID,void *>>>();
  v33 = 0LL;
  *(_QWORD *)&v33 = std::_Tree_node<_GUID,void *>::_Buyheadnode<std::allocator<std::_Tree_node<_GUID,void *>>>();
  if ( a4 )
  {
    v30 = Microsoft::Diagnostics::EtwSession::ImportAllEnabledGroupsFromEtwLogger(v9, v35, *((_QWORD *)this + 4));
    std::set<_GUID,LessGuid,std::allocator<_GUID>>::operator=(&v34, v30);
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(v35, v35);
    v32 = Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger(
            v31,
            (__int64)v35,
            *((_QWORD *)this + 4));
    std::set<_GUID,LessGuid,std::allocator<_GUID>>::operator=(&v33, v32);
    std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(v35, v35);
  }
  v11 = *a3;
  v12 = (unsigned __int64)(a3[1] - *a3 + 7) >> 3;
  if ( *a3 > (unsigned __int64)a3[1] )
    v12 = 0LL;
  if ( v12 )
  {
    do
    {
      v13 = (__int64 **)&v33;
      if ( *(_BYTE *)(*(_QWORD *)v11 + 82LL) )
        v13 = (__int64 **)&v34;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Not_a_node_tag>(
        v13,
        (__int64)v35,
        v10,
        (_OWORD *)(*(_QWORD *)v11 + 48LL));
      v11 += 8LL;
      ++v8;
    }
    while ( v8 != v12 );
  }
  v14 = *(const struct Microsoft::Diagnostics::ETWForwarder ***)a2;
  v15 = 0LL;
  v16 = (unsigned __int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2 + 7LL) >> 3;
  if ( *(_QWORD *)a2 > *(_QWORD *)(a2 + 8) )
    v16 = 0LL;
  if ( v16 )
  {
    do
    {
      v17 = *v14;
      Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(this, *v14, v10);
      v18 = &v33;
      if ( *((_BYTE *)v17 + 82) )
        v18 = &v34;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Eqrange<_GUID>(v18, v35, (char *)v17 + 48);
      v19 = (_QWORD *)v35[0];
      v20 = (_QWORD *)v35[1];
      while ( v19 != v20 )
      {
        v21 = v19[2];
        if ( *(_BYTE *)(v21 + 25) )
        {
          for ( i = v19[1]; !*(_BYTE *)(i + 25) && v19 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
            v19 = (_QWORD *)i;
          v19 = (_QWORD *)i;
        }
        else
        {
          v19 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v21);
        }
      }
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(v18, &v36);
      ++v14;
      ++v15;
    }
    while ( v15 != v16 );
  }
  v23 = v34;
  v24 = *(_QWORD *)v34;
  v36 = *(_QWORD *)v34;
  while ( v24 != v23 )
  {
    Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this, (const struct _GUID *)(v24 + 28), 1);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v36);
    v24 = v36;
  }
  v25 = (_QWORD *)v33;
  for ( j = *(_QWORD **)v33; j != v25; j = k )
  {
    Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this, (const struct _GUID *)((char *)j + 28), 0);
    v27 = j[2];
    if ( *(_BYTE *)(v27 + 25) )
    {
      for ( k = (_QWORD *)j[1]; !*((_BYTE *)k + 25) && j == (_QWORD *)k[2]; k = (_QWORD *)k[1] )
        j = k;
    }
    else
    {
      k = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v27);
    }
  }
  std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(&v33, &v33);
  return std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
           &v34,
           &v34);
}
