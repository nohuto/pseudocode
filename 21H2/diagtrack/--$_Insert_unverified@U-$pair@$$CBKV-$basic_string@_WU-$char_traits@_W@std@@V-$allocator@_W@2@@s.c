/*
 * XREFs of ??$_Insert_unverified@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@1@@Z @ 0x18028B740
 * Callers:
 *     ?GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@HAEAV?$unordered_multimap@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@6@PEAVEscalationWorkItemState@34@@Z @ 0x1802903E4 (-GetServiceProcessIdsRegex@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x1802916C4 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 * Callees:
 *     ??R?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@QEBA_KAEBK@Z @ 0x18002934C (--R-$_Uhash_compare@KU-$hash@K@std@@U-$equal_to@K@2@@std@@QEBA_KAEBK@Z.c)
 *     ?_End@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x18013D3A4 (-_End@-$_Hash@V-$_Uset_traits@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$00@std@@@std@@IEAAXXZ @ 0x180291640 (-_Check_size@-$_Hash@V-$_Umap_traits@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::_Insert_unverified<std::pair<unsigned long const,std::wstring>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,std::wstring>>>>>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  __int64 v7; // rax
  __int64 v8; // r11
  __int64 *v9; // rcx
  __int64 v10; // r11
  __int64 v11; // r10
  __int64 v12; // r10
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // rax
  __int64 **v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 result; // rax
  __int64 v24; // rax
  _QWORD *v25; // r10
  __int64 v26; // rdx
  __int64 v27; // r8
  _QWORD *v28; // [rsp+40h] [rbp+8h] BYREF
  __int64 v29; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v30; // [rsp+58h] [rbp+20h]

  v30 = a4;
  v28 = (_QWORD *)a1;
  v7 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()(
         a1,
         (__int64)a3);
  v9 = (__int64 *)*std::_Hash<std::_Uset_traits<std::pair<std::wstring,unsigned long>,std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>,std::allocator<std::pair<std::wstring,unsigned long>>,0>>::_End(
                     v8,
                     &v29,
                     *(_QWORD *)(v8 + 48) & v7);
  v12 = 2 * v11;
  while ( v9 != *(__int64 **)(*(_QWORD *)(v10 + 24) + 8 * v12) )
  {
    v9 = (__int64 *)v9[1];
    if ( *a3 == *((_DWORD *)v9 + 4) )
    {
      v9 = (__int64 *)*v9;
      break;
    }
  }
  v13 = (__int64 *)*a4;
  if ( v9 != (__int64 *)*a4 )
  {
    *(_QWORD *)a4[1] = v13;
    *(_QWORD *)v13[1] = v9;
    *(_QWORD *)v9[1] = a4;
    v14 = v9[1];
    v9[1] = v13[1];
    v13[1] = a4[1];
    a4[1] = v14;
  }
  v15 = *(_QWORD *)(v10 + 24);
  v16 = *(__int64 **)(v15 + 8 * v12);
  if ( v16 == *(__int64 **)(v10 + 8) )
  {
    *(_QWORD *)(v15 + 8 * v12) = a4;
    v17 = *(_QWORD *)(v10 + 24);
    *(_QWORD *)(v17 + 8 * v12 + 8) = a4;
  }
  else if ( v16 == v9 )
  {
    *(_QWORD *)(v15 + 8 * v12) = a4;
  }
  else
  {
    v18 = *(__int64 ***)(v15 + 8 * v12 + 8);
    v19 = *v18;
    *(_QWORD *)(v15 + 8 * v12 + 8) = *v18;
    if ( v19 != a4 )
    {
      v20 = *(_QWORD *)(v10 + 24);
      v21 = *(_QWORD *)(v20 + 8 * v12 + 8);
      *(_QWORD *)(v20 + 8 * v12 + 8) = *(_QWORD *)(v21 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned long,std::wstring,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::wstring>>,1>>::_Check_size();
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v24 = std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>::operator()(
            v22,
            (__int64)(v30 + 2));
    v26 = 2 * (v28[6] & v24);
    v27 = v28[3];
    if ( *(_QWORD **)(v27 + 16 * (v28[6] & v24) + 8) == v25 )
    {
      if ( *(_QWORD **)(v27 + 16 * (v28[6] & v24)) == v25 )
      {
        *(_QWORD *)(v27 + 16 * (v28[6] & v24)) = v28[1];
        *(_QWORD *)(v28[3] + 8 * v26 + 8) = v28[1];
      }
      else
      {
        *(_QWORD *)(v27 + 16 * (v28[6] & v24) + 8) = v25[1];
      }
    }
    else if ( *(_QWORD **)(v27 + 16 * (v28[6] & v24)) == v25 )
    {
      *(_QWORD *)(v27 + 16 * (v28[6] & v24)) = *v25;
    }
    std::list<std::pair<unsigned long const,std::wstring>>::erase(v28 + 1, &v28, v25);
    throw;
  }
  return result;
}
