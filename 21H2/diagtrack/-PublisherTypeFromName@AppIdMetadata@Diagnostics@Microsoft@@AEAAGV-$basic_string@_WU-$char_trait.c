/*
 * XREFs of ?PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E2960
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180023F7C (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?Is1pPublisherDefinedInOneSettings@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E28D4 (-Is1pPublisherDefinedInOneSettings@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string@.c)
 *     ?find@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801E2E50 (-find@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(__int64 a1, char **a2)
{
  Microsoft::Diagnostics::SettingsManager *v3; // rbx
  char **v4; // rax
  _BYTE v6[8]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v7[5]; // [rsp+30h] [rbp-38h] BYREF

  v7[4] = a2;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180394D08, 0LL, 0LL)
    && (v3 = qword_180394D08,
        v4 = (char **)std::wstring::wstring((__int64)v7, (__int64)a2),
        Microsoft::Diagnostics::SettingsManager::Is1pPublisherDefinedInOneSettings((__int64)v3, v4))
    || *(_QWORD *)std::_Tree<std::_Tset_traits<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>,0>>::find(
                    &qword_1803945A0,
                    v6,
                    a2) != *(_QWORD *)&qword_1803945A0 )
  {
    std::wstring::_Tidy_deallocate(a2);
    return 1LL;
  }
  else
  {
    std::wstring::_Tidy_deallocate(a2);
    return 2LL;
  }
}
