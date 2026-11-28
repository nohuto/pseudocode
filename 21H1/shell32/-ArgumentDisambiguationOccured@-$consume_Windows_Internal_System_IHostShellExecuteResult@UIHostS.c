/*
 * XREFs of ?ArgumentDisambiguationOccured@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QBE_NXZ @ 0x69984079
 * Callers:
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

char __thiscall winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::ArgumentDisambiguationOccured(
        _DWORD *this)
{
  int v1; // eax
  unsigned int v3; // [esp+Bh] [ebp-5h] BYREF

  v1 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)*this + 40))(
         *(_DWORD *)(*(_DWORD *)*this + 40),
         *this,
         &v3);
  winrt::check_hresult(v1);
  return v3;
}
