/*
 * XREFs of ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x180024B58
 * Callers:
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180024C44 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801E2A48 (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 * Callees:
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F3C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180023F7C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x18003DEA8 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataForCacheEntry(
        const wchar_t *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // rbp
  __int64 v7; // rcx
  _QWORD *result; // rax
  __int64 *AppDataFromAppInfo; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)(a3 + 8);
  v6 = *(_QWORD *)(v3 + 128);
  if ( v6 && *(_QWORD *)(v6 + 104) && GetTickCount64() > *(_QWORD *)(v6 + 104) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v3 + 128);
    *(_BYTE *)(v3 + 152) = 0;
  }
  if ( !*(_BYTE *)(v3 + 152) )
  {
    *(_BYTE *)(v3 + 152) = 1;
    AppDataFromAppInfo = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(
                                      a1,
                                      (__int64)v10,
                                      (__int64 *)(v3 + 24));
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
      (_QWORD *)(v3 + 128),
      AppDataFromAppInfo);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v7 = *(_QWORD *)(v3 + 136);
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v7 = *(_QWORD *)(v3 + 136);
  }
  *a2 = *(_QWORD *)(v3 + 128);
  result = a2;
  a2[1] = v7;
  return result;
}
