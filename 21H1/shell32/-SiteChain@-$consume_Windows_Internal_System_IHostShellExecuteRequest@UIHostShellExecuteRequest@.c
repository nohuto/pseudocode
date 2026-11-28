/*
 * XREFs of ?SiteChain@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QBEXABUIInspectable@Foundation@Windows@3@@Z @ 0x69984D35
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

void __thiscall winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::SiteChain(
        _DWORD *this,
        _DWORD *a2)
{
  int v2; // eax

  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*this + 84))(
         *(_DWORD *)(*(_DWORD *)*this + 84),
         *this,
         *a2);
  winrt::check_hresult(v2);
}
