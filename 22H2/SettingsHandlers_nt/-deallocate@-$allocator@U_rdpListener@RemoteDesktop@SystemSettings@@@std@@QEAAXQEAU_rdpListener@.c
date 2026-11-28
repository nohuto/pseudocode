/*
 * XREFs of ?deallocate@?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@QEAAXQEAU_rdpListener@RemoteDesktop@SystemSettings@@_K@Z @ 0x1801B6034
 * Callers:
 *     _std::vector_SystemSettings::RemoteDesktop::_rdpListener_std::allocator_SystemSettings::RemoteDesktop::_rdpListener___::_Emplace_reallocate_SystemSettings::RemoteDesktop::_rdpListener_const_&__::_1_::catch$0 @ 0x18023FD7F (_std--vector_SystemSettings--RemoteDesktop--_rdpListener_std--allocator_SystemSettings--RemoteDe.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SystemSettings::RemoteDesktop::_rdpListener>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(72 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 72 * a3 + 39);
      __debugbreak();
      JUMPOUT(0x1801B607DLL);
    }
    v3 = (void *)*((_QWORD *)a2 - 1);
  }
  operator delete(v3);
}
