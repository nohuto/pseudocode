/*
 * XREFs of _std::vector_SystemSettings::RemoteDesktop::_rdpListener_std::allocator_SystemSettings::RemoteDesktop::_rdpListener___::_Emplace_reallocate_SystemSettings::RemoteDesktop::_rdpListener_const_&__::_1_::catch$0 @ 0x180241409
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@QEAAXQEAU_rdpListener@RemoteDesktop@SystemSettings@@_K@Z @ 0x1801B6E14 (-deallocate@-$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@QEAAXQEAU_rdpListener@.c)
 *     _CxxThrowException_0 @ 0x1802281A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::RemoteDesktop::_rdpListener_std::allocator_SystemSettings::RemoteDesktop::_rdpListener___::_Emplace_reallocate_SystemSettings::RemoteDesktop::_rdpListener_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<SystemSettings::RemoteDesktop::_rdpListener>::deallocate(a1, *(void **)(a2 + 80), *(_QWORD *)(a2 + 88));
  throw;
}
