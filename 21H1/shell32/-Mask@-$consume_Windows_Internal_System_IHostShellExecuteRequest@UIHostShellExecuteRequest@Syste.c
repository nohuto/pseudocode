/*
 * XREFs of ?Mask@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QBEIXZ @ 0x6998464E
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

unsigned int __thiscall winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::Mask(
        _DWORD *this)
{
  int v1; // eax
  unsigned int v3; // [esp+8h] [ebp-8h] BYREF

  v1 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)*this + 24))(
         *(_DWORD *)(*(_DWORD *)*this + 24),
         *this,
         &v3);
  winrt::check_hresult(v1);
  return v3;
}
