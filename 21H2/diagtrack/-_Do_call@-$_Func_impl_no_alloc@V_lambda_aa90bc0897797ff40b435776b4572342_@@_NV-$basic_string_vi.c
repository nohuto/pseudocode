/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_aa90bc0897797ff40b435776b4572342_@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@EEAA_N$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x1802586E0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_aa90bc0897797ff40b435776b4572342_@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180257A10 (--R_lambda_aa90bc0897797ff40b435776b4572342_@@QEBA_NV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

char __fastcall std::_Func_impl_no_alloc<_lambda_aa90bc0897797ff40b435776b4572342_,bool,std::wstring_view>::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  __m128i v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  return _lambda_aa90bc0897797ff40b435776b4572342_::operator()(a1 + 8, &v3);
}
