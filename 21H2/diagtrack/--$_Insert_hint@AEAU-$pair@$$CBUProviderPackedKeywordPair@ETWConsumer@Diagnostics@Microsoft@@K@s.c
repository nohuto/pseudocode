/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18002DFC8
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18002CFE0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ??A?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAAAEAK$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x18002DEEC (--A-$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-$less@UProviderPackedK.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@1@Z @ 0x180111A48 (--$_Insert_at@AEAU-$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x180112DFC (--$_Insert_nohint@AEAU-$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180136208 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPack.c)
 *     memcmp_0 @ 0x1802B44DB (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        const void *a4,
        char *a5)
{
  _QWORD *v6; // rbx
  _QWORD *v9; // r15
  __int64 v10; // r8
  _QWORD *result; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rbx
  int v19; // edi
  char v20[16]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp+8h] BYREF

  v6 = a3;
  v9 = *(_QWORD **)a1;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
      a1,
      (_DWORD)a2,
      (_DWORD)a3,
      (_DWORD)v9);
    return a2;
  }
  if ( a3 == (_QWORD *)*v9 )
  {
    if ( memcmp_0(a4, (char *)a3 + 28, 0x14uLL) >= 0 )
      goto LABEL_6;
    goto LABEL_14;
  }
  if ( a3 == v9 )
  {
    v18 = v9[2];
    if ( memcmp_0((const void *)(v18 + 28), a4, 0x14uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
        a1,
        (_DWORD)a2,
        0,
        v18);
      return a2;
    }
    goto LABEL_6;
  }
  if ( memcmp_0(a4, (char *)a3 + 28, 0x14uLL) >= 0 )
    goto LABEL_5;
  v12 = v6;
  if ( *((_BYTE *)v6 + 25) )
  {
    v12 = (_QWORD *)v6[2];
LABEL_11:
    v14 = v12;
    goto LABEL_12;
  }
  v13 = *v6;
  if ( !*(_BYTE *)(*v6 + 25LL) )
  {
    do
    {
      v12 = (_QWORD *)v13;
      v13 = *(_QWORD *)(v13 + 16);
    }
    while ( !*(_BYTE *)(v13 + 25) );
    goto LABEL_11;
  }
  v16 = v6[1];
  v14 = v6;
  if ( !*(_BYTE *)(v16 + 25) )
  {
    v17 = v6;
    do
    {
      v14 = v17;
      if ( v17 != *(_QWORD **)v16 )
        break;
      v12 = (_QWORD *)v16;
      v16 = *(_QWORD *)(v16 + 8);
      v17 = v12;
      v14 = v12;
    }
    while ( !*(_BYTE *)(v16 + 25) );
  }
  if ( !*((_BYTE *)v12 + 25) )
  {
    v12 = (_QWORD *)v16;
    v14 = (_QWORD *)v16;
  }
LABEL_12:
  if ( memcmp_0((char *)v14 + 28, a4, 0x14uLL) >= 0 )
  {
LABEL_5:
    if ( memcmp_0((char *)v6 + 28, a4, 0x14uLL) < 0 )
    {
      v21 = v6;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>,std::_Iterator_base0>::operator++(&v21);
      v19 = (int)v21;
      if ( v21 == v9 || memcmp_0(a4, (char *)v21 + 28, 0x14uLL) < 0 )
      {
        if ( *(_BYTE *)(v6[2] + 25LL) )
        {
          std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
            a1,
            (_DWORD)a2,
            0,
            (_DWORD)v6);
        }
        else
        {
          LOBYTE(v10) = 1;
          std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
            a1,
            (_DWORD)a2,
            v10,
            v19);
        }
        return a2;
      }
    }
LABEL_6:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_nohint<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
                       a1,
                       v20,
                       v10,
                       a4,
                       a5);
    return a2;
  }
  v15 = v12[2];
  if ( !*(_BYTE *)(v15 + 25) )
  {
LABEL_14:
    LOBYTE(v10) = 1;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
      a1,
      (_DWORD)a2,
      v10,
      (_DWORD)v6);
    return a2;
  }
  try
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
      a1,
      (_DWORD)a2,
      0,
      (_DWORD)v12);
    result = a2;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x38);
    throw;
  }
  return result;
}
