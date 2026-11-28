/*
 * XREFs of ??$_Insert_unverified@AEAU?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@@Z @ 0x1800EA8B0
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x18021C1C4 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??R?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x18002573C (--R-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAXXZ @ 0x1800EAAE4 (-_Check_size@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Insert_unverified<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4)
{
  __int64 v7; // rax
  _QWORD *v8; // r11
  __int64 v9; // r10
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 result; // rax
  _QWORD *v18; // r8
  _QWORD *v19; // rax
  _QWORD **v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // r10
  __int64 v23; // rdx
  __int64 v24; // r8
  _QWORD *v25; // [rsp+30h] [rbp+8h] BYREF
  _QWORD **v26; // [rsp+48h] [rbp+20h]

  v26 = a4;
  v25 = (_QWORD *)a1;
  v7 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
         a1,
         (__int64)a3);
  try
  {
    v9 = 2 * (v8[6] & v7);
    v10 = v8[3];
    v11 = (_QWORD *)v8[1];
    v12 = *(_QWORD **)(v10 + 8 * v9);
    if ( v11 != v12 )
    {
      v11 = **(_QWORD ***)(v10 + 8 * v9 + 8);
      while ( v11 != v12 )
      {
        v11 = (_QWORD *)v11[1];
        if ( *a3 == v11[2] )
        {
          v11 = (_QWORD *)*v11;
          break;
        }
      }
    }
    v13 = *a4;
    if ( v11 != *a4 )
    {
      *a4[1] = v13;
      *(_QWORD *)v13[1] = v11;
      *(_QWORD *)v11[1] = a4;
      v18 = (_QWORD *)v11[1];
      v11[1] = v13[1];
      v13[1] = a4[1];
      a4[1] = v18;
    }
    v14 = v8[3];
    v15 = *(_QWORD **)(v14 + 8 * v9);
    if ( v15 == (_QWORD *)v8[1] )
    {
      *(_QWORD *)(v14 + 8 * v9) = a4;
      *(_QWORD *)(v8[3] + 8 * v9 + 8) = a4;
    }
    else if ( v15 == v11 )
    {
      *(_QWORD *)(v14 + 8 * v9) = a4;
    }
    else
    {
      v19 = *(_QWORD **)(v14 + 8 * v9 + 8);
      v20 = (_QWORD **)*v19;
      *(_QWORD *)(v14 + 8 * v9 + 8) = *v19;
      if ( v20 != a4 )
        *(_QWORD *)(v8[3] + 8 * v9 + 8) = *(_QWORD *)(*(_QWORD *)(v8[3] + 8 * v9 + 8) + 8LL);
    }
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Check_size(v8);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v21 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
            v16,
            (__int64)(v26 + 2));
    v23 = 2 * (v25[6] & v21);
    v24 = v25[3];
    if ( *(_QWORD **)(v24 + 16 * (v25[6] & v21) + 8) == v22 )
    {
      if ( *(_QWORD **)(v24 + 16 * (v25[6] & v21)) == v22 )
      {
        *(_QWORD *)(v24 + 16 * (v25[6] & v21)) = v25[1];
        *(_QWORD *)(v25[3] + 8 * v23 + 8) = v25[1];
      }
      else
      {
        *(_QWORD *)(v24 + 16 * (v25[6] & v21) + 8) = v22[1];
      }
    }
    else if ( *(_QWORD **)(v24 + 16 * (v25[6] & v21)) == v22 )
    {
      *(_QWORD *)(v24 + 16 * (v25[6] & v21)) = *v22;
    }
    std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::erase(
      v25 + 1,
      &v25,
      v22);
    throw;
  }
  return result;
}
