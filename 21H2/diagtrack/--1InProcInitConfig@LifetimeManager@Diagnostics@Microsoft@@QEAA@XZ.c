/*
 * XREFs of ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015A26C
 * Callers:
 *     ?ManagedHostMain@@YAXXZ @ 0x18015AC18 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18015BA4C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18015BBD8 (-StandaloneMain@@YAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x18015C050 (-SvcInit@@YAJXZ.c)
 *     _ManagedHostMain_::_1_::dtor$6 @ 0x1802C390B (_ManagedHostMain_--_1_--dtor$6.c)
 *     _StandaloneMain_::_1_::dtor$6 @ 0x1802C396E (_StandaloneMain_--_1_--dtor$6.c)
 *     _SvcInit_::_1_::dtor$5 @ 0x1802C3992 (_SvcInit_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig(char **this)
{
  std::wstring::_Tidy_deallocate(this + 18);
  std::wstring::_Tidy_deallocate(this + 14);
  std::wstring::_Tidy_deallocate(this + 10);
  std::wstring::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
