/*
 * XREFs of ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z @ 0x1800CDF54
 * Callers:
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CC024 (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C8F6C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_End_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x1800C918C (-_End_group@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Do_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  int v2; // ebx
  _DWORD *v4; // rdi
  _QWORD *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 result; // rax

  v2 = a2;
  v4 = operator new(0x28uLL);
  v4[2] = v2 + 10;
  v4[3] = 0;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 0LL;
  *(_QWORD *)v4 = &std::_Node_assert::`vftable';
  *((_QWORD *)v4 + 4) = 0LL;
  v5 = operator new(0x20uLL);
  *v5 = &std::_Node_endif::`vftable';
  v5[1] = 1LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  *((_QWORD *)v4 + 3) = *(_QWORD *)(a1 + 72);
  v6 = *(_QWORD *)(a1 + 72);
  v7 = *(_QWORD *)(v6 + 16);
  if ( v7 )
  {
    *((_QWORD *)v4 + 2) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 24LL) = v4;
    v6 = *(_QWORD *)(a1 + 72);
  }
  *(_QWORD *)(v6 + 16) = v4;
  *((_QWORD *)v4 + 4) = v5;
  v5[3] = v4;
  *(_QWORD *)(a1 + 72) = v5;
  std::_Parser<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Disjunction(a1);
  result = std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_End_group(
             a1 + 64,
             (__int64)v4);
  *(_QWORD *)(a1 + 72) = v4;
  return result;
}
