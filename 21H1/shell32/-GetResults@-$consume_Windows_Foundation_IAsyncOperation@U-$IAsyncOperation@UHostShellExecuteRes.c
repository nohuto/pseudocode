/*
 * XREFs of ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UHostShellExecuteResult@System@Internal@34@@impl@winrt@@QBE?AUHostShellExecuteResult@System@Internal@Windows@3@XZ @ 0x6998450E
 * Callers:
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 *     ?put_abi@winrt@@YGPAPAXAAUIUnknown@Foundation@Windows@1@@Z @ 0x699850B2 (-put_abi@winrt@@YGPAPAXAAUIUnknown@Foundation@Windows@1@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

winrt::Windows::Foundation::IInspectable *__thiscall winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::System::HostShellExecuteResult>,winrt::Windows::Internal::System::HostShellExecuteResult>::GetResults(
        int *this,
        winrt::Windows::Foundation::IInspectable *a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, void **); // edi
  void **v4; // eax
  int v5; // eax
  winrt *v7; // [esp+0h] [ebp-2Ch]
  struct IUnknown *v8; // [esp+4h] [ebp-28h]

  *(_DWORD *)a2 = 0;
  v2 = *this;
  v3 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)*this + 32);
  v4 = winrt::put_abi(v7, v8);
  v5 = v3(v3, v2, v4);
  winrt::check_hresult(v5);
  return a2;
}
