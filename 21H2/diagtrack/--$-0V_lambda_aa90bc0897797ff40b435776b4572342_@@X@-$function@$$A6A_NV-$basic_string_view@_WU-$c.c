/*
 * XREFs of ??$?0V_lambda_aa90bc0897797ff40b435776b4572342_@@X@?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@QEAA@V_lambda_aa90bc0897797ff40b435776b4572342_@@@Z @ 0x1802569AC
 * Callers:
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180258068 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function<bool (std::wstring_view)>::function<bool (std::wstring_view)>(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &std::_Func_impl_no_alloc<_lambda_aa90bc0897797ff40b435776b4572342_,bool,std::wstring_view>::`vftable';
  result = a1;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
