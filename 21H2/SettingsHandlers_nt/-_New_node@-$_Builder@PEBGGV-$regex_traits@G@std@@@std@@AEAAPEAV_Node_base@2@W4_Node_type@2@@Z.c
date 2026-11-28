/*
 * XREFs of ?_New_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800CA9C0
 * Callers:
 *     ??$_Reset@PEBG@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_constants@1@Uforward_iterator_tag@1@@Z @ 0x1800C7D60 (--$_Reset@PEBG@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_.c)
 *     ?_Disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x1800C8F6C (-_Disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 *     ?_Alternative@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CA568 (-_Alternative@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800CC024 (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_New_node(
        __int64 a1,
        int a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *result; // rax

  v4 = operator new(0x20uLL);
  v4[3] = 0LL;
  *v4 = &std::_Node_endif::`vftable';
  *((_DWORD *)v4 + 2) = a2;
  *((_DWORD *)v4 + 3) = 0;
  v4[2] = 0LL;
  v4[3] = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v5 + 16);
  if ( v6 )
  {
    v4[2] = v6;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL) = v4;
    v5 = *(_QWORD *)(a1 + 8);
  }
  *(_QWORD *)(v5 + 16) = v4;
  result = v4;
  *(_QWORD *)(a1 + 8) = v4;
  return result;
}
