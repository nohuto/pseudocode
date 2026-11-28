/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K22_W@Z @ 0x18020E8F0
 * Callers:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z @ 0x180217380 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_K0_W@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180092C00 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800E31C0 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180157D48 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     ??R_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@QEBAXQEA_WQEB_W_K222_W@Z @ 0x18020F958 (--R_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@QEBAXQEA_WQEB_W_K222_W@Z.c)
 */

char **__fastcall std::wstring::_Reallocate_grow_by<_lambda_5a588349b35c22fd7d4bd62964cc7d8e_,unsigned __int64,unsigned __int64,unsigned __int64,wchar_t>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  char *v5; // r14
  unsigned __int64 v8; // r12
  char *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rbp
  char *v15; // rbx
  char **result; // rax

  v5 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::string::_Xlen();
  v8 = (unsigned __int64)a1[3];
  v9 = &v5[a2];
  v10 = std::wstring::_Calculate_growth((__int64)a1, (__int64)&v5[a2]);
  v12 = (char *)std::allocator<wchar_t>::allocate(v11, v10 + 1);
  a1[2] = v9;
  v14 = v12;
  a1[3] = (char *)v10;
  if ( v8 < 8 )
  {
    _lambda_5a588349b35c22fd7d4bd62964cc7d8e_::operator()(v13, v12, a1, v5, a4, a5);
  }
  else
  {
    v15 = *a1;
    _lambda_5a588349b35c22fd7d4bd62964cc7d8e_::operator()(v13, v12, *a1, v5, a4, a5);
    std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)(2 * v8 + 2));
  }
  result = a1;
  *a1 = v14;
  return result;
}
