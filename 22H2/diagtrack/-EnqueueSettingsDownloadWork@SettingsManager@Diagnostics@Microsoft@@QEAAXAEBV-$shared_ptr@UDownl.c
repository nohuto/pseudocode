/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C2B94
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x1801C2678 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV-$op.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180028BF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800AF0B4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800F2300 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??$?0V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@X@?$_Func_impl_no_alloc@V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@X$$V@std@@QEAA@$$QEAV_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@@Z @ 0x1801BE3E8 (--$-0V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@X@-$_Func_impl_no_alloc@V_lambda_d7f6c48b18fb13.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(__int64 a1, _QWORD *a2)
{
  PTP_WORK *v2; // rbx
  __int64 v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+28h] [rbp-70h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-68h]
  _QWORD v8[7]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v9; // [rsp+78h] [rbp-20h]

  v2 = (PTP_WORK *)(a1 + 872);
  v5 = a1;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v6,
    a2);
  v9 = 0LL;
  v9 = std::_Func_impl_no_alloc<_lambda_d7f6c48b18fb13c7a71df1d4b1065800_,void,>::_Func_impl_no_alloc<_lambda_d7f6c48b18fb13c7a71df1d4b1065800_,void,>(
         v8,
         &v5);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  Microsoft::Diagnostics::TpSerialWork::Submit(v2, (__int64)v8);
  return std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v8, v3);
}
