/*
 * XREFs of ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800C8460
 * Callers:
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800C32C4 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Resize@?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAAXI@Z @ 0x1800C8F3C (-_Resize@-$match_results@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800C8FF0 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1800C9C64 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800CC540 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_it.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match<std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  _QWORD *v7; // rdx
  unsigned __int64 v8; // r9
  unsigned __int64 i; // rcx
  __int64 v10; // rdx
  char result; // al
  __int64 j; // r8
  __int64 v13; // r11
  __int64 v14; // r9
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rdx
  _QWORD *v18; // rax
  bool v19; // zf
  __int64 v20; // rdx
  __int64 v21; // rcx

  if ( a2 )
  {
    *(_BYTE *)(a2 + 8) = 1;
    std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Resize(
      a2,
      0LL);
  }
  v4 = *(_QWORD *)(a1 + 168);
  v5 = *(unsigned int *)(a1 + 196);
  *(_QWORD *)(a1 + 152) = v4;
  *(_QWORD *)a1 = v4;
  std::vector<bool>::resize(a1 + 8, v5);
  v6 = *(unsigned int *)(a1 + 196);
  v7 = *(_QWORD **)(a1 + 48);
  v8 = ((__int64)v7 - *(_QWORD *)(a1 + 40)) >> 4;
  if ( v6 >= v8 )
  {
    if ( v6 > v8 )
    {
      if ( v6 <= (__int64)(*(_QWORD *)(a1 + 56) - *(_QWORD *)(a1 + 40)) >> 4 )
      {
        for ( i = v6 - v8; i; --i )
        {
          *v7 = 0LL;
          v7[1] = 0LL;
          v7 += 2;
        }
        *(_QWORD *)(a1 + 48) = v7;
      }
      else
      {
        std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Resize_reallocate<std::_Value_init_tag>(
          a1 + 40,
          *(unsigned int *)(a1 + 196));
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40) + 16 * v6;
  }
  v10 = *(_QWORD *)(a1 + 176);
  *(_BYTE *)(a1 + 216) = 1;
  *(_DWORD *)(a1 + 220) = 10000000;
  *(_BYTE *)(a1 + 193) = a2 != 0;
  *(_DWORD *)(a1 + 224) = 600;
  *(_BYTE *)(a1 + 192) = 0;
  result = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
             a1,
             v10);
  if ( result )
  {
    if ( a2 )
    {
      std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Resize(
        a2,
        *(unsigned int *)(a1 + 196));
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 196); *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8 * v14 + 8) = v16 )
      {
        v13 = *(_QWORD *)(a2 + 16);
        v14 = 3 * j;
        v15 = *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4 * ((unsigned __int64)(unsigned int)j >> 5));
        if ( _bittest(&v15, j & 0x1F) )
        {
          *(_BYTE *)(v13 + 24 * j + 16) = 1;
          *(_QWORD *)(*(_QWORD *)(a2 + 16) + 24 * j) = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j);
          v16 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL * (unsigned int)j + 8);
        }
        else
        {
          *(_BYTE *)(v13 + 24 * j + 16) = 0;
          *(_QWORD *)(*(_QWORD *)(a2 + 16) + 24 * j) = *(_QWORD *)(a1 + 160);
          v16 = *(_QWORD *)(a1 + 160);
        }
        j = (unsigned int)(j + 1);
      }
      *(_QWORD *)a2 = *(_QWORD *)(a1 + 152);
      v17 = *(_QWORD *)(a1 + 152);
      *(_QWORD *)(a2 + 40) = v17;
      v18 = *(_QWORD **)(a2 + 16);
      v19 = v17 == *v18;
      *(_QWORD *)(a2 + 48) = *v18;
      *(_BYTE *)(a2 + 56) = !v19;
      v20 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8LL);
      *(_QWORD *)(a2 + 64) = v20;
      v21 = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 72) = v21;
      *(_BYTE *)(a2 + 80) = v20 != v21;
      *(_QWORD *)(a2 + 88) = *(_QWORD *)(a1 + 160);
      *(_QWORD *)(a2 + 96) = *(_QWORD *)(a1 + 160);
    }
    return 1;
  }
  return result;
}
