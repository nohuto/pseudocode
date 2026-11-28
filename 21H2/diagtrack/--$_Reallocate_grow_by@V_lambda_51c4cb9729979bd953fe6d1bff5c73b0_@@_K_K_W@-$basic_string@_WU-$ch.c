/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K2_W@Z @ 0x1801F0E68
 * Callers:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_W$$QEAV10@@Z @ 0x1801F0DB8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801F0DB8.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180092C00 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1800E31C0 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180157D48 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_51c4cb9729979bd953fe6d1bff5c73b0_,unsigned __int64,unsigned __int64,wchar_t>(
        const void **Src)
{
  const void *v1; // rbp
  unsigned __int64 v3; // r15
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  size_t v8; // r8
  void *v9; // rcx
  char *v10; // rbx
  const void *v11; // rdx
  const void **result; // rax

  v1 = Src[2];
  if ( v1 == (const void *)0x7FFFFFFFFFFFFFFELL )
    std::string::_Xlen();
  v3 = (unsigned __int64)Src[3];
  v4 = std::wstring::_Calculate_growth((__int64)Src, (__int64)v1 + 1);
  v6 = std::allocator<wchar_t>::allocate(v5, v4 + 1);
  Src[2] = (char *)v1 + 1;
  v7 = v6;
  Src[3] = (const void *)v4;
  v8 = 2LL * (_QWORD)v1 + 2;
  v9 = (char *)v6 + 2;
  if ( v3 < 8 )
  {
    *(_WORD *)v6 = 91;
    memcpy_0(v9, Src, v8);
  }
  else
  {
    v10 = (char *)*Src;
    v11 = *Src;
    *(_WORD *)v6 = 91;
    memcpy_0(v9, v11, v8);
    std::_Deallocate<16,0>(v10, (const struct std::nothrow_t *)(2 * v3 + 2));
  }
  result = Src;
  *Src = v7;
  return result;
}
