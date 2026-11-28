/*
 * XREFs of ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18001D314
 * Callers:
 *     ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x18001C31C (-GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$vector@UXboxUser@Diagnostics.c)
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001CD84 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800B2128 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ??1?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@QEAA@XZ @ 0x18012236C (--1-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@V-$a.c)
 *     ??1?$_Tidy_guard@V?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1801466A4 (--1-$_Tidy_guard@V-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@M.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180228F80 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<std::pair<std::wstring,long>>::_Tidy(char **a1)
{
  char *v1; // rbx
  char *v3; // rbp
  char *v4; // rsi
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    v4 = *a1;
    if ( v1 != v3 )
    {
      do
      {
        std::wstring::_Tidy_deallocate(v4);
        v4 += 40;
      }
      while ( v4 != v3 );
    }
    v5 = 40 * ((a1[2] - v1) / 40);
    if ( v5 >= 0x1000 )
    {
      v6 = *((_QWORD *)v1 - 1);
      v5 += 39LL;
      if ( (unsigned __int64)&v1[-v6 - 8] > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v5);
        __debugbreak();
        JUMPOUT(0x18001D3D6LL);
      }
      v1 = (char *)*((_QWORD *)v1 - 1);
    }
    operator delete(v1, (const struct std::nothrow_t *)v5);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
