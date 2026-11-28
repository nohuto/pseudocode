/*
 * XREFs of ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x180092DF0
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x18007BB20 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     ?overflow@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@MEAAGG@Z @ 0x1800929C0 (-overflow@-$basic_stringbuf@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@MEAAGG@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W2@Z @ 0x180092CE8 (--$_Reallocate_grow_by@V_lambda_967c2ed818824c5314a20ec3af46b793_@@_KPEB_W_K@-$basic_string@_WU-.c)
 *     ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x180146050 (-_Buy_nonzero@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_07b002202a580d07f308bf60d51244b2_@@_K_KPEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_07b002202a580d07f308bf60d51244b2_@@_K2PEB_W2@Z @ 0x18015A5A0 (--$_Reallocate_grow_by@V_lambda_07b002202a580d07f308bf60d51244b2_@@_K_KPEB_W_K@-$basic_string@_W.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180188678 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_KAEBU_V.c)
 *     ??$_Reallocate_grow_by@V_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K2_W@Z @ 0x1801EFD68 (--$_Reallocate_grow_by@V_lambda_51c4cb9729979bd953fe6d1bff5c73b0_@@_K_K_W@-$basic_string@_WU-$ch.c)
 *     ??$_Reallocate_grow_by@V_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K_K_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K22_W@Z @ 0x18020D7F0 (--$_Reallocate_grow_by@V_lambda_5a588349b35c22fd7d4bd62964cc7d8e_@@_K_K_K_W@-$basic_string@_WU-$.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z @ 0x1802A8500 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z.c)
 *     ?_Reallocate_exactly@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x1802AB4F8 (-_Reallocate_exactly@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180149404 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::allocator<wchar_t>::allocate(__int64 a1, unsigned __int64 a2)
{
  size_t v2; // rcx
  _QWORD *result; // rax
  size_t v4; // rax
  void *v5; // rax
  __int64 v6; // rdx
  void *v7; // rcx

  v2 = 2 * a2;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v2 = -1LL;
  }
  else if ( v2 < 0x1000 )
  {
    if ( v2 )
      return operator new(v2);
    else
      return 0LL;
  }
  v4 = v2 + 39;
  if ( v2 + 39 < v2 )
    v4 = -1LL;
  v5 = operator new(v4);
  v7 = v5;
  if ( !v5 )
  {
    _o__invalid_parameter_noinfo_noreturn(0LL, v6);
    __debugbreak();
    JUMPOUT(0x180092E73LL);
  }
  result = (_QWORD *)(((unsigned __int64)v5 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(result - 1) = v7;
  return result;
}
