/*
 * XREFs of ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800A0860
 * Callers:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800A0680 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801139CC (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A07BC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A07BC.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800A0B20 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0C00 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitor::Load(void **this)
{
  char **v2; // rax
  int Key; // eax
  void *v4; // r8
  void *v5; // r8
  void *v6; // r8
  __int128 v7; // [rsp+40h] [rbp-40h] BYREF
  char *v8[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Microsoft::Diagnostics::EventMonitor::GetRegKeyName(this, v8);
  v2 = v8;
  if ( v8[3] >= (char *)8 )
    v2 = (char **)v8[0];
  *(_QWORD *)&v7 = v2;
  *((char **)&v7 + 1) = v8[2];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, 0xF003Fu, 0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitor.cpp",
      (const char *)(unsigned int)Key);
    __debugbreak();
  }
  v7 = *(_OWORD *)&off_1802DAD40;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v7, this + 8);
  v7 = *(_OWORD *)&off_1802DAD30;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v7, (char *)this + 68);
  v7 = *(_OWORD *)&off_1802DAD20;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v7, this + 9);
  v7 = *(_OWORD *)&off_1802DAD10;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v7, this[5]);
  v4 = (char *)this[5] + 4;
  v7 = *(_OWORD *)&off_1802DAD50;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v7, v4);
  v5 = (char *)this[5] + 8;
  v7 = *(_OWORD *)&off_1802DAD00;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v7, v5);
  v6 = (char *)this[5] + 12;
  v7 = *(_OWORD *)&off_1802DB800;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v7, v6);
  std::wstring::_Tidy_deallocate(v8);
}
