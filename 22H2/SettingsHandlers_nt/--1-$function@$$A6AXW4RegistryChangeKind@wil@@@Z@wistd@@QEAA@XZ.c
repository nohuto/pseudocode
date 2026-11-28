/*
 * XREFs of ??1?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@QEAA@XZ @ 0x180035368
 * Callers:
 *     _wil::details_abi::RecordWnfUsageIndex_::_1_::dtor$5 @ 0x18022B97D (_wil--details_abi--RecordWnfUsageIndex_--_1_--dtor$5.c)
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::AddRegistryWatcher_::_1_::dtor$8 @ 0x18023FB23 (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopRDPHandler--AddRegistryWatcher_ea_18023FB23.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wistd::function<void (enum wil::RegistryChangeKind)>::~function<void (enum wil::RegistryChangeKind)>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
