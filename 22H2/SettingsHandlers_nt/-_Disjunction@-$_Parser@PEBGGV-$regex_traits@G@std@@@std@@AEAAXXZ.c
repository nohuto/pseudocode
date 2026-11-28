/*
 * XREFs of ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C818C
 * Callers:
 *     ??$_Reset@PEBG@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x1800C6F80 (--$_Reset@PEBG@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CB244 (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z @ 0x1800CD174 (-_Do_assert_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ?_Trans@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C7F78 (-_Trans@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800C83AC (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800C9788 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800C9BE0 (-_New_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(
        __int64 a1)
{
  __int64 v1; // r15
  __int64 result; // rax
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int16 *v9; // rcx
  _WORD *v10; // rdx
  int v11; // r8d
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 i; // rax
  _QWORD *v18; // [rsp+50h] [rbp+8h]
  _QWORD *v19; // [rsp+50h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 72);
  result = ((__int64 (*)(void))std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Alternative)();
  if ( !(_BYTE)result )
  {
    if ( *(_DWORD *)(a1 + 124) != 124 )
      return result;
    v4 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(a1 + 64, 8LL);
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(a1 + 64, v4);
  }
  v5 = operator new(0x20uLL);
  v5[3] = 0LL;
  v5[1] = 17LL;
  v5[2] = 0LL;
  *v5 = &std::_Node_endif::`vftable';
  v5[3] = *(_QWORD *)(a1 + 72);
  v6 = *(_QWORD *)(a1 + 72);
  v7 = *(_QWORD *)(v6 + 16);
  if ( v7 )
  {
    v5[2] = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v5;
    v6 = *(_QWORD *)(a1 + 72);
  }
  *(_QWORD *)(v6 + 16) = v5;
  *(_QWORD *)(a1 + 72) = v5;
  v18 = operator new(0x30uLL);
  v18[1] = 16LL;
  v18[2] = 0LL;
  v18[3] = 0LL;
  *v18 = &std::_Node_if::`vftable';
  v18[4] = v5;
  v18[5] = 0LL;
  v8 = *(_QWORD *)(v1 + 16);
  *(_QWORD *)(*(_QWORD *)(v8 + 24) + 16LL) = v18;
  result = *(_QWORD *)(v8 + 24);
  v18[3] = result;
  *(_QWORD *)(v8 + 24) = v18;
  v18[2] = v8;
  while ( *(_DWORD *)(a1 + 124) == 124 )
  {
    v9 = *(unsigned __int16 **)a1;
    if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 16) )
    {
      if ( *v9 == 92 )
      {
        v10 = v9 + 1;
        if ( v9 + 1 != *(unsigned __int16 **)(a1 + 16) )
        {
          if ( (v11 = *(_DWORD *)(a1 + 128), (v11 & 8) == 0) && (unsigned __int16)(*v10 - 40) <= 1u
            || (v11 & 0x10) == 0 && ((*v10 - 123) & 0xFFFD) == 0 )
          {
            ++v9;
          }
        }
      }
      *(_QWORD *)a1 = v9 + 1;
    }
    std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Trans((unsigned __int16 **)a1);
    if ( !(unsigned __int8)std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Alternative(a1) )
    {
      v13 = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(
              a1 + 64,
              8LL);
      std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(a1 + 64, v13);
    }
    v14 = *(_QWORD *)(v1 + 16);
    v15 = v5[2];
    v5[2] = 0LL;
    v16 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = v5;
    v5[2] = 0LL;
    *(_QWORD *)(v16 + 16) = v5;
    for ( i = *(_QWORD *)(v14 + 40); i; i = *(_QWORD *)(i + 40) )
      v14 = i;
    v19 = operator new(0x30uLL);
    v19[1] = 16LL;
    v19[3] = 0LL;
    *v19 = &std::_Node_if::`vftable';
    v19[4] = v5;
    v19[5] = 0LL;
    *(_QWORD *)(v14 + 40) = v19;
    v19[2] = v15;
    result = *(_QWORD *)(v14 + 40);
    *(_QWORD *)(v15 + 24) = result;
  }
  return result;
}
