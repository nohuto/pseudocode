/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x18002D978
 * Callers:
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18002CBA8 (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z @ 0x18002CCDC (-AddProviderToSlidingWindow@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@_K1@Z.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18002CFB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D0098 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$basic_str.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x180125364 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAU-$_Tree_node@U-$pair@$$C.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@1@Z @ 0x1801254F0 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU_G.c)
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_hint<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        const void *a4,
        char *a5)
{
  _QWORD *v6; // rbx
  _QWORD *v9; // r15
  __int64 v10; // rbx
  __int64 v11; // r8
  _QWORD *result; // rax
  int v13; // eax
  _QWORD *v14; // rdi
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // r8
  _QWORD *v20; // r9
  int v21; // r8d
  int v22; // edi
  char v23[16]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v24; // [rsp+70h] [rbp+8h] BYREF

  v6 = a3;
  v9 = *(_QWORD **)a1;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
      a1,
      (_DWORD)a2,
      (_DWORD)a3,
      (_DWORD)v9);
    return a2;
  }
  if ( a3 == (_QWORD *)*v9 )
  {
    v13 = memcmp_0(a4, (char *)a3 + 28, 0x10uLL);
    if ( v13 >= 0 )
      goto LABEL_7;
    try
    {
      LOBYTE(v11) = 1;
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
        a1,
        (_DWORD)a2,
        v11,
        (_DWORD)v6);
      result = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0xB0);
      throw;
    }
    return result;
  }
  if ( a3 == v9 )
  {
    v10 = v9[2];
    if ( memcmp_0((const void *)(v10 + 28), a4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
        a1,
        (_DWORD)a2,
        0,
        v10);
      return a2;
    }
    goto LABEL_7;
  }
  if ( memcmp_0(a4, (char *)a3 + 28, 0x10uLL) >= 0 )
    goto LABEL_20;
  v14 = v6;
  if ( *((_BYTE *)v6 + 25) )
  {
    v14 = (_QWORD *)v6[2];
  }
  else
  {
    v15 = *v6;
    if ( *(_BYTE *)(*v6 + 25LL) )
    {
      v16 = (_QWORD *)v6[1];
      v17 = v6;
      if ( !*((_BYTE *)v16 + 25) )
      {
        v18 = v6;
        do
        {
          v19 = v16;
          v20 = v16;
          v17 = v18;
          if ( v18 != (_QWORD *)*v16 )
            break;
          v14 = v16;
          v16 = (_QWORD *)v16[1];
          v18 = v20;
          v17 = v19;
        }
        while ( !*((_BYTE *)v16 + 25) );
      }
      if ( !*((_BYTE *)v14 + 25) )
      {
        v14 = v16;
        v17 = v16;
      }
      goto LABEL_19;
    }
    do
    {
      v14 = (_QWORD *)v15;
      v15 = *(_QWORD *)(v15 + 16);
    }
    while ( !*(_BYTE *)(v15 + 25) );
  }
  v17 = v14;
LABEL_19:
  if ( memcmp_0((char *)v17 + 28, a4, 0x10uLL) >= 0 )
  {
LABEL_20:
    if ( memcmp_0((char *)v6 + 28, a4, 0x10uLL) < 0 )
    {
      v24 = v6;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::string>>>,std::_Iterator_base0>::operator++(&v24);
      v22 = (int)v24;
      if ( v24 == v9 || memcmp_0(a4, (char *)v24 + 28, 0x10uLL) < 0 )
      {
        if ( *(_BYTE *)(v6[2] + 25LL) )
        {
          std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
            a1,
            (_DWORD)a2,
            0,
            (_DWORD)v6);
        }
        else
        {
          LOBYTE(v11) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
            a1,
            (_DWORD)a2,
            v11,
            v22);
        }
        return a2;
      }
    }
LABEL_7:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
                       a1,
                       v23,
                       v11,
                       a4,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(v14[2] + 25LL) )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
      a1,
      (_DWORD)a2,
      0,
      (_DWORD)v14);
  }
  else
  {
    LOBYTE(v21) = 1;
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_at<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
      a1,
      (_DWORD)a2,
      v21,
      (_DWORD)v6);
  }
  return a2;
}
