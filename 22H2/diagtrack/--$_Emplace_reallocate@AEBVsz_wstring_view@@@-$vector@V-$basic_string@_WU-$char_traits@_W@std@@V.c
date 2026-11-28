/*
 * XREFs of ??$_Emplace_reallocate@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBVsz_wstring_view@@@Z @ 0x1800A013C
 * Callers:
 *     ??$emplace_back@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x18015A868 (--$emplace_back@AEBVsz_wstring_view@@@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Umove_if_noexcept@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@00@Z @ 0x1800A0268 (-_Umove_if_noexcept@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x1800B4280 (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 *     ?allocate@?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x1800B43A0 (-allocate@-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEA.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800F7E80 (--$_Uninitialized_move@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAV1.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<sz_wstring_view const &>(
        _QWORD *a1,
        __int64 a2,
        __m128i *a3)
{
  __int64 v4; // r15
  __int64 v5; // r14
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // r13
  __int64 v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned __int64 result; // rax
  __int64 v19; // r11
  __int64 v20; // [rsp+20h] [rbp-48h]
  char *v21; // [rsp+28h] [rbp-40h]
  unsigned __int64 v22; // [rsp+70h] [rbp+8h]

  v4 = a2 - *a1;
  v5 = (__int64)(a1[1] - *a1) >> 5;
  if ( v5 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = v5 + 1;
  v7 = (__int64)(a1[2] - *a1) >> 5;
  v8 = v7 >> 1;
  if ( v7 > 0x7FFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v9 = v6;
  }
  else
  {
    v9 = v8 + v7;
    if ( v8 + v7 < v6 )
      v9 = v6;
  }
  v10 = std::allocator<std::wstring>::allocate(v8, v9);
  try
  {
    v11 = v10;
    v21 = (char *)v10;
    v12 = v4 & 0xFFFFFFFFFFFFFFE0uLL;
    v13 = v12 + v10;
    v14 = v12 + v10 + 32;
    v20 = v14;
    std::wstring::wstring((_QWORD *)(v12 + v10), a3);
    v22 = v13;
    v16 = a1[1];
    if ( a2 == v16 )
    {
      std::vector<std::wstring>::_Umove_if_noexcept(v15, *a1, v16, v11);
    }
    else
    {
      std::_Uninitialized_move<std::wstring *,std::wstring *,std::allocator<std::wstring>>(*a1, a2, v11);
      v22 = v11;
      std::_Uninitialized_move<std::wstring *,std::wstring *,std::allocator<std::wstring>>(v19, a1[1], v14);
    }
    std::vector<std::wstring>::_Change_array(a1, v11, v6, v9);
    result = v12 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy(v17, v22, v20);
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(32 * v9));
    throw;
  }
  return result;
}
