/*
 * XREFs of ??$_Insert_unverified@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x180025D30
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180025810 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x180025FEC (-_Check_size@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$_Uh.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::_Insert_unverified<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4)
{
  __int64 v7; // rcx
  unsigned __int64 i; // r9
  __int64 v9; // r9
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD **v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r10
  __int64 v27; // rdx
  __int64 v28; // r8
  _QWORD *v29; // [rsp+30h] [rbp+8h] BYREF
  _QWORD **v30; // [rsp+48h] [rbp+20h]

  v30 = a4;
  v29 = a1;
  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 8; ++i )
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v7);
  v9 = 2 * (v7 & a1[6]);
  v10 = a1[3];
  v11 = (_QWORD *)a1[1];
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
    v14 = (_QWORD *)v11[1];
    v11[1] = v13[1];
    v13[1] = a4[1];
    a4[1] = v14;
  }
  v15 = a1[3];
  v16 = *(_QWORD **)(v15 + 8 * v9);
  if ( v16 == (_QWORD *)a1[1] )
  {
    *(_QWORD *)(v15 + 8 * v9) = a4;
    v19 = a1[3];
    *(_QWORD *)(v19 + 8 * v9 + 8) = a4;
  }
  else if ( v16 == v11 )
  {
    *(_QWORD *)(v15 + 8 * v9) = a4;
  }
  else
  {
    v20 = *(_QWORD **)(v15 + 8 * v9 + 8);
    v21 = (_QWORD **)*v20;
    *(_QWORD *)(v15 + 8 * v9 + 8) = *v20;
    if ( v21 != a4 )
    {
      v22 = a1[3];
      v23 = *(_QWORD *)(v22 + 8 * v9 + 8);
      v24 = *(_QWORD *)(v23 + 8);
      *(_QWORD *)(v22 + 8 * v9 + 8) = v24;
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    v25 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
            v17,
            (__int64)(v30 + 2));
    v27 = 2 * (v29[6] & v25);
    v28 = v29[3];
    if ( *(_QWORD *)(v28 + 16 * (v29[6] & v25) + 8) == v26 )
    {
      if ( *(_QWORD *)(v28 + 16 * (v29[6] & v25)) == v26 )
      {
        *(_QWORD *)(v28 + 16 * (v29[6] & v25)) = v29[1];
        *(_QWORD *)(v29[3] + 8 * v27 + 8) = v29[1];
      }
      else
      {
        *(_QWORD *)(v28 + 16 * (v29[6] & v25) + 8) = *(_QWORD *)(v26 + 8);
      }
    }
    else if ( *(_QWORD *)(v28 + 16 * (v29[6] & v25)) == v26 )
    {
      *(_QWORD *)(v28 + 16 * (v29[6] & v25)) = *(_QWORD *)v26;
    }
    std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::erase(
      (__int64)(v29 + 1),
      &v29,
      (char *)v26);
    throw;
  }
  return result;
}
