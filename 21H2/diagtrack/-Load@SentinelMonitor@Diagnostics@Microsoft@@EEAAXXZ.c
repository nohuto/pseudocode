/*
 * XREFs of ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800A0490
 * Callers:
 *     ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x1801134AC (--0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A05CC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A05CC.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800A0670 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800A0930 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0A10 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SentinelMonitor::Load(Microsoft::Diagnostics::SentinelMonitor *this)
{
  char **v2; // rax
  int Key; // eax
  __int128 v4; // [rsp+40h] [rbp-40h] BYREF
  char *v5[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Microsoft::Diagnostics::EventMonitor::Load(this);
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName(this, v5);
  v2 = v5;
  if ( v5[3] >= (char *)8 )
    v2 = (char **)v5[0];
  *(_QWORD *)&v4 = v2;
  *((char **)&v4 + 1) = v5[2];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, 0xF003Fu, 0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sentinelmonitor.cpp",
      (const char *)(unsigned int)Key);
    JUMPOUT(0x1800A05C4LL);
  }
  v4 = *(_OWORD *)&off_1802DC918;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v4, (char *)this + 84);
  v4 = *(_OWORD *)&off_1802DC928;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v4, (char *)this + 88);
  v4 = *(_OWORD *)&off_1802DC938;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v4, (char *)this + 96);
  std::wstring::_Tidy_deallocate(v5);
}
