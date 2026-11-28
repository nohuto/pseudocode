/*
 * XREFs of ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z @ 0x1802A8500
 * Callers:
 *     ??$copy@PEA_WV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@PEA_W0V10@@Z @ 0x1802A85E8 (--$copy@PEA_WV-$back_insert_iterator@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@@std@@YA-AV-$b.c)
 *     ??$copy@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@V?$_String_view_iterator@U?$char_traits@_W@std@@@0@0V10@@Z @ 0x1802A865C (--$copy@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@V-$back_insert_iterator@V-$vector@.c)
 *     ?push_back@?$vector@_WV?$allocator@_W@std@@@std@@QEAAX$$QEA_W@Z @ 0x1802AB570 (-push_back@-$vector@_WV-$allocator@_W@std@@@std@@QEAAX$$QEA_W@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180092DF0 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Change_array@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z @ 0x180131AD0 (-_Change_array@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXQEA_W_K1@Z.c)
 *     ?_Calculate_growth@?$vector@_WV?$allocator@_W@std@@@std@@AEBA_K_K@Z @ 0x180197538 (-_Calculate_growth@-$vector@_WV-$allocator@_W@std@@@std@@AEBA_K_K@Z.c)
 *     memmove_0 @ 0x1802B24A3 (memmove_0.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>(const void **a1, _BYTE *a2, _WORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rsi
  _BYTE *v13; // r8
  _BYTE *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8
  __int64 result; // rax
  char *v18; // [rsp+58h] [rbp+10h]

  v6 = (a2 - (_BYTE *)*a1) >> 1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<wchar_t>::_Calculate_growth(a1, v7 + 1);
  v11 = (char *)std::allocator<wchar_t>::allocate(v10, v9);
  v12 = (__int64)v11;
  v18 = v11;
  try
  {
    *(_WORD *)&v11[2 * v6] = *a3;
    v13 = a1[1];
    v14 = *a1;
    v15 = v11;
    if ( a2 == v13 )
    {
      v16 = v13 - v14;
    }
    else
    {
      memmove_0(v11, v14, a2 - (_BYTE *)*a1);
      v15 = (char *)(v12 + 2 * (v6 + 1));
      v16 = (_BYTE *)a1[1] - a2;
      v14 = a2;
    }
    memmove_0(v15, v14, v16);
    std::vector<wchar_t>::_Change_array((__int64)a1, v12, v8, v9);
    result = (__int64)*a1 + 2 * v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(2 * v9));
    throw;
  }
  return result;
}
