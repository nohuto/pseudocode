/*
 * XREFs of ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x1802039BC
 * Callers:
 *     ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x180203E6C (--$emplace_back@AEA_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Dia.c)
 *     ??R_lambda_63bdfb084a2fb5d030e03c3498d1b8f6_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180203FF0 (--R_lambda_63bdfb084a2fb5d030e03c3498d1b8f6_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18001C788 (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator@UPropertyKey@.c)
 *     ?_Calculate_growth@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x1800D05D8 (-_Calculate_growth@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagno.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@2@_K1@Z @ 0x180106574 (-_Change_array@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ?allocate@?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@_K@Z @ 0x180106614 (-allocate@-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@QEAAPEAUPropertyKey@Diagnostics@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  __int64 v9; // rcx
  char *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r14
  char *v13; // rdx
  __int64 v14; // r13
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 v17; // r8
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 result; // rax
  char *v21; // [rsp+20h] [rbp-48h]
  char *v22; // [rsp+70h] [rbp+8h]
  char *v23; // [rsp+78h] [rbp+10h]

  v5 = ((__int64)a2 - *a1) / 40;
  v6 = (a1[1] - *a1) / 40LL;
  if ( v6 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<Microsoft::Diagnostics::PropertyKey>::_Calculate_growth(a1, v6 + 1);
  v10 = (char *)std::allocator<Microsoft::Diagnostics::PropertyKey>::allocate(v9, v8);
  v11 = (__int64)v10;
  v21 = v10;
  v12 = 5 * v5;
  v13 = &v10[8 * v12];
  v14 = (__int64)(v13 + 40);
  v23 = v13 + 40;
  try
  {
    v15 = *a3;
    *((_QWORD *)v13 + 2) = 0LL;
    *((_QWORD *)v13 + 3) = 7LL;
    *(_WORD *)v13 = 0;
    *((_QWORD *)v13 + 4) = v15;
    v22 = &v10[8 * v12];
    v16 = (_QWORD *)a1[1];
    v17 = (__int64)v10;
    v18 = (_QWORD *)*a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        v18,
        a2,
        (__int64)v10);
      v22 = (char *)v11;
      v17 = v14;
      v16 = (_QWORD *)a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
      v18,
      v16,
      v17);
    std::vector<std::pair<std::wstring,unsigned long>>::_Change_array((__int64)a1, v11, v7, v8);
    result = *a1 + 8 * v12;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v19, v22, v23);
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(40 * v8));
    throw;
  }
  return result;
}
