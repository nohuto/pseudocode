/*
 * XREFs of ?assign@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@std@@@2@@std@@QEAAX_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@@Z @ 0x18003CEDC
 * Callers:
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18003CADC (-_Forced_rehash@-$_Hash@V-$_Umap_traits@JV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18003CBDC (-_Forced_rehash@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x18004067C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_18004067C.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800CAB28 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$a_ea_1800CAB28.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Buy_raw@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAAX_K@Z @ 0x180039064 (-_Buy_raw@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBJV.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,unsigned __int64>>>>>::assign(
        unsigned __int64 **a1,
        unsigned __int64 a2,
        unsigned __int64 *a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 *v4; // r9
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 *v16; // rcx
  unsigned __int64 i; // rsi
  __int64 v18; // rbx
  unsigned __int64 *v19; // r10
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  v4 = *a1;
  v8 = a1[1] - *a1;
  if ( a2 > v8 )
  {
    result = a1[2] - v4;
    if ( a2 > result )
    {
      if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
        std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
      v9 = result >> 1;
      if ( result <= 0x1FFFFFFFFFFFFFFFLL - (result >> 1) )
      {
        v10 = v9 + result;
        if ( v9 + result < a2 )
          v10 = a2;
      }
      else
      {
        v10 = a2;
      }
      if ( !v4 )
        goto LABEL_13;
      if ( 8 * result < 0x1000 )
      {
LABEL_12:
        operator delete(v4);
        *a1 = 0LL;
        a1[1] = 0LL;
        a1[2] = 0LL;
LABEL_13:
        result = (unsigned __int64)std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<long const,std::wstring>>>>>::_Buy_raw(
                                     a1,
                                     v10);
        v8 = 0LL;
LABEL_26:
        v16 = a1[1];
        for ( i = a2 - v8; i; --i )
        {
          result = *a3;
          *v16++ = *a3;
        }
        a1[1] = v16;
        return result;
      }
      v11 = *(v4 - 1);
      if ( (unsigned __int64)v4 - v11 - 8 <= 0x1F )
      {
        v4 = (unsigned __int64 *)*(v4 - 1);
        goto LABEL_12;
      }
      result = _o__invalid_parameter_noinfo_noreturn(v11, 8 * result + 39);
      __debugbreak();
    }
    v12 = 0LL;
    v13 = (unsigned __int64)((char *)a1[1] - (char *)v4 + 7) >> 3;
    if ( v4 > a1[1] )
      v13 = 0LL;
    if ( v13 )
    {
      if ( v13 >= 2 )
      {
        result = *a3;
        if ( v4 > a3 || &v4[v13 - 1] < a3 )
        {
          v14 = v13 & 0xFFFFFFFFFFFFFFFEuLL;
          do
            v12 += 2LL;
          while ( v12 != v14 );
          v15 = 8 * v14;
          memset64(v4, result, v15 >> 3);
          v4 = (unsigned __int64 *)((char *)v4 + v15);
        }
      }
      while ( v12 != v13 )
      {
        result = *a3;
        ++v12;
        *v4++ = *a3;
      }
    }
    goto LABEL_26;
  }
  v18 = 0LL;
  v19 = &v4[a2];
  v20 = a2 & 0x1FFFFFFFFFFFFFFFLL;
  if ( v4 > v19 )
    v20 = 0LL;
  if ( v20 )
  {
    if ( v20 >= 2 )
    {
      result = *a3;
      if ( v4 > a3 || &v4[v20 - 1] < a3 )
      {
        v21 = v20 & 0xFFFFFFFFFFFFFFFEuLL;
        do
          v18 += 2LL;
        while ( v18 != v21 );
        v22 = 8 * v21;
        memset64(v4, result, v22 >> 3);
        v4 = (unsigned __int64 *)((char *)v4 + v22);
      }
    }
    while ( v18 != v20 )
    {
      result = *a3;
      ++v18;
      *v4++ = *a3;
    }
  }
  a1[1] = v19;
  return result;
}
