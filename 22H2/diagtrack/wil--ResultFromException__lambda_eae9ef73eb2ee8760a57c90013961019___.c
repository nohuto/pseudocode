/*
 * XREFs of wil::ResultFromException__lambda_eae9ef73eb2ee8760a57c90013961019___ @ 0x1802516B0
 * Callers:
 *     _lambda_ddd6a0142a9db21e0a7194712f73ff55_::operator() @ 0x180251B0C (_lambda_ddd6a0142a9db21e0a7194712f73ff55_--operator().c)
 * Callees:
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F0C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@XZ @ 0x18007AA2C (-get@-$task@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA-AV-$shar.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_eae9ef73eb2ee8760a57c90013961019___(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+28h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 8);
  try
  {
    v3 = Concurrency::task<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::get(v2, &v6);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      *(_QWORD **)a1,
      v3);
    v4 = v7;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
