/*
 * XREFs of ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801ED904
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801C29BC (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801C44B0 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 *     ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x180247EF0 (-CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180023F3C (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x180136F30 (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z @ 0x1801E6AC8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@Utry_to_lock_t@1@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1801F09D8 (-find@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloc_ea_1801F09D8.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::TryGetScenarioByStableId(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned int v7; // edi
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  __int64 *v10; // rax
  std::_Ref_count_base *v12[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v14; // [rsp+38h] [rbp-38h]
  char *v15[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *(_OWORD *)v12 = 0LL;
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
    a4,
    (__int64 *)v12);
  v7 = 0;
  if ( v12[1] )
    std::_Ref_count_base::_Decref(v12[1]);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v12,
    (struct _Mtx_internal_imp_t *)(a1 + 136));
  v8 = 0;
  while ( !LOBYTE(v12[1]) )
  {
    if ( v8 >= 6 )
    {
      v7 = -2017128386;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)0x87C5103ELL);
      goto LABEL_11;
    }
    ++v8;
    Sleep(0x1388u);
    std::unique_lock<std::recursive_mutex>::try_lock((__int64)v12);
  }
  v9 = std::wstring::wstring(v15, a2);
  std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::find(
    a1 + 416,
    &v13,
    v9);
  std::wstring::_Tidy_deallocate(v15);
  if ( v13 != *(_QWORD *)(a1 + 416) )
  {
    if ( *(_QWORD *)(v13 + 48) )
    {
      v10 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 632) + 8LL))(
                         *(_QWORD *)(a1 + 632),
                         &v13,
                         v13 + 64);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
        a4,
        v10);
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
    }
  }
LABEL_11:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v12);
  return v7;
}
