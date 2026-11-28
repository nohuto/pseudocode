/*
 * XREFs of ?DisambiguatedRequest@?$consume_Windows_Internal_System_IHostShellExecuteResult@UIHostShellExecuteResult@System@Internal@Windows@winrt@@@impl@winrt@@QBE?AUHostShellExecuteRequest@System@Internal@Windows@3@XZ @ 0x69984169
 * Callers:
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

unsigned int *__thiscall winrt::impl::consume_Windows_Internal_System_IHostShellExecuteResult<winrt::Windows::Internal::System::IHostShellExecuteResult>::DisambiguatedRequest(
        int *this,
        unsigned int *a2)
{
  int v2; // ecx
  int v3; // eax
  unsigned int *result; // eax
  unsigned int v5; // [esp+Ch] [ebp-8h] BYREF

  v5 = (unsigned int)a2;
  v2 = *this;
  v5 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 48))(
         *(_DWORD *)(*(_DWORD *)v2 + 48),
         v2,
         &v5);
  winrt::check_hresult(v3);
  result = a2;
  *a2 = v5;
  return result;
}
