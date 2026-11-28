/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x180079E00
 * Callers:
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x1800308FC (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180079D4C (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x1800227D8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Calculate_growth@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x180044754 (-_Calculate_growth@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gs.c)
 *     ?allocate@?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x18006FAAC (-allocate@-$allocator@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV-.c)
 *     ??$_Ucopy@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@0PEAU2@@Z @ 0x180079DA4 (--$_Ucopy@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@st.c)
 *     ?_Change_array@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z @ 0x18007A6DC (-_Change_array@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

char *__fastcall std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        const void **a1,
        char *a2,
        char *a3,
        char *a4)
{
  char *result; // rax
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 i; // rcx
  __int64 v11; // r13
  _QWORD *v12; // rbx
  _BYTE *v13; // r12
  signed __int64 v14; // r13
  size_t v15; // rcx
  char *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  char *v22; // r12
  _BYTE *v23; // rdx
  char *v24; // rcx
  size_t v25; // r8
  char *v26; // rsi
  __int64 v27; // rcx
  __int64 v29; // [rsp+20h] [rbp-48h]
  unsigned __int64 v30; // [rsp+70h] [rbp+8h]
  unsigned __int64 v31; // [rsp+78h] [rbp+10h]
  char v32; // [rsp+80h] [rbp+18h]
  char *v33; // [rsp+88h] [rbp+20h]

  result = a3;
  v8 = 0LL;
  v32 = 1;
  while ( result != a4 )
  {
    ++v8;
    v9 = *((_QWORD *)result + 2);
    if ( *(_BYTE *)(v9 + 25) )
    {
      for ( i = *((_QWORD *)result + 1); !*(_BYTE *)(i + 25) && result == *(char **)(i + 16); i = *(_QWORD *)(i + 8) )
        result = (char *)i;
      result = (char *)i;
    }
    else
    {
      result = (char *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v9);
    }
  }
  v11 = (a2 - (_BYTE *)*a1) >> 4;
  v12 = a3;
  if ( v8 == 1 && a2 == a1[1] || (v32 = 0, v8) )
  {
    v13 = a1[1];
    if ( v8 > ((_BYTE *)a1[2] - v13) >> 4 )
    {
      v18 = (v13 - (_BYTE *)*a1) >> 4;
      if ( v8 > 0xFFFFFFFFFFFFFFFLL - v18 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v31 = v8 + v18;
      v30 = std::vector<gsl::span<enum gsl::byte const,-1>>::_Calculate_growth(a1, v8 + v18);
      v20 = std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::allocate(v19, v30);
      v22 = (char *)v20;
      v33 = (char *)v20;
      try
      {
        std::vector<_GUID>::_Ucopy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
          v21,
          a3,
          a4,
          (_OWORD *)(v20 + 16 * v11));
        v23 = *a1;
        v24 = v22;
        if ( v32 )
        {
          v25 = (_BYTE *)a1[1] - v23;
        }
        else
        {
          memmove_0(v22, v23, a2 - (_BYTE *)*a1);
          v24 = &v22[16 * v8 + 16 * v11];
          v25 = (_BYTE *)a1[1] - a2;
          v23 = a2;
        }
        memmove_0(v24, v23, v25);
        result = (char *)std::vector<_GUID>::_Change_array(a1, v22, v31, v30);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v33, (const struct std::nothrow_t *)(16 * v30));
        throw;
      }
    }
    else
    {
      v14 = v13 - a2;
      v15 = 16 * v8;
      v29 = 16 * v8;
      if ( v8 < (v13 - a2) >> 4 )
      {
        v26 = &v13[-v15];
        memmove_0(v13, &v13[-v15], v15);
        a1[1] = &v13[v29];
        memmove_0(&v13[-(v26 - a2)], a2, v26 - a2);
        return (char *)std::vector<_GUID>::_Ucopy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
                         v27,
                         v12,
                         a4,
                         a2);
      }
      else
      {
        v16 = &a2[v15];
        memmove_0(&a2[v15], a2, v13 - a2);
        result = &v16[v14];
        a1[1] = &v16[v14];
        while ( v12 != (_QWORD *)a4 )
        {
          *(_OWORD *)a2 = *(_OWORD *)((char *)v12 + 28);
          a2 += 16;
          v17 = v12[2];
          if ( *(_BYTE *)(v17 + 25) )
          {
            for ( result = (char *)v12[1];
                  !result[25] && v12 == *((_QWORD **)result + 2);
                  result = (char *)*((_QWORD *)result + 1) )
            {
              v12 = result;
            }
          }
          else
          {
            result = (char *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min((_QWORD *)v17);
          }
          v12 = result;
        }
      }
    }
  }
  return result;
}
