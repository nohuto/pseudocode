/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x1801DC6E8
 * Callers:
 *     ?GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1801DDAF8 (-GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800227BC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?allocate@?$allocator@K@std@@QEAAPEAK_K@Z @ 0x180113DBC (-allocate@-$allocator@K@std@@QEAAPEAK_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x1801D4410 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x1801D4448 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 *     ??$_Ucopy@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@0PEAK@Z @ 0x1801DC8F8 (--$_Ucopy@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@U_It.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned long>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
        const void **a1,
        char *a2,
        char *a3,
        char *a4)
{
  char *result; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // r13
  _BYTE *v10; // r12
  __int64 v11; // r12
  __int64 v12; // rcx
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // r12
  _BYTE *v16; // rdx
  char *v17; // rcx
  size_t v18; // r8
  size_t v19; // rcx
  char *v20; // r14
  __int64 v21; // rcx
  char *v22; // r14
  unsigned __int64 v23; // [rsp+20h] [rbp-48h]
  unsigned __int64 v25; // [rsp+70h] [rbp+8h]
  __int64 v26; // [rsp+78h] [rbp+10h]
  char *v27; // [rsp+80h] [rbp+18h] BYREF
  __int64 v28; // [rsp+88h] [rbp+20h]

  result = a3;
  v27 = a3;
  v8 = 0LL;
  v28 = 1LL;
  while ( result != a4 )
  {
    ++v8;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v27);
    result = v27;
  }
  v23 = v8;
  v9 = (a2 - (_BYTE *)*a1) >> 2;
  if ( v8 == 1 && a2 == a1[1] || (LOBYTE(v28) = 0, v8) )
  {
    v10 = a1[1];
    if ( v8 <= ((_BYTE *)a1[2] - v10) >> 2 )
    {
      v27 = (char *)a1[1];
      v19 = 4 * v8;
      v28 = 4 * v8;
      if ( v8 >= (v10 - a2) >> 2 )
      {
        v22 = &a2[v19];
        v28 = (__int64)&a2[v19];
        memmove_0(&a2[v19], a2, v10 - a2);
        a1[1] = &v22[v10 - a2];
      }
      else
      {
        v20 = &v10[-v19];
        memmove_0(v10, &v10[-v19], v19);
        a1[1] = &v10[v28];
        memmove_0(&v10[-(v20 - a2)], a2, v20 - a2);
      }
      return (char *)std::vector<unsigned long>::_Ucopy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
                       v21,
                       a3,
                       a4,
                       a2,
                       v23);
    }
    else
    {
      v11 = (v10 - (_BYTE *)*a1) >> 2;
      if ( v8 > 0x3FFFFFFFFFFFFFFFLL - v11 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v26 = v8 + v11;
      v25 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v8 + v11);
      v13 = (char *)std::allocator<unsigned long>::allocate(v12, v25);
      v15 = v13;
      v27 = v13;
      try
      {
        std::vector<unsigned long>::_Ucopy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
          v14,
          a3,
          a4,
          &v13[4 * v9],
          v8);
        v16 = *a1;
        v17 = v15;
        if ( (_BYTE)v28 )
        {
          v18 = (_BYTE *)a1[1] - v16;
        }
        else
        {
          memmove_0(v15, v16, a2 - (_BYTE *)*a1);
          v17 = &v15[4 * v8 + 4 * v9];
          v18 = (_BYTE *)a1[1] - a2;
          v16 = a2;
        }
        memmove_0(v17, v16, v18);
        result = (char *)std::vector<enum _TDH_IN_TYPE>::_Change_array((__int64)a1, (__int64)v15, v26, v25);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v27, (const struct std::nothrow_t *)(4 * v25));
        throw;
      }
    }
  }
  return result;
}
