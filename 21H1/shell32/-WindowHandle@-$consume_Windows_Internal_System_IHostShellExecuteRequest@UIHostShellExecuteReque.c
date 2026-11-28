/*
 * XREFs of ?WindowHandle@?$consume_Windows_Internal_System_IHostShellExecuteRequest@UIHostShellExecuteRequest@System@Internal@Windows@winrt@@@impl@winrt@@QBEX_K@Z @ 0x69984E69
 * Callers:
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

void __thiscall winrt::impl::consume_Windows_Internal_System_IHostShellExecuteRequest<winrt::Windows::Internal::System::IHostShellExecuteRequest>::WindowHandle(
        _DWORD *this,
        unsigned int a2,
        int a3)
{
  int v3; // eax

  v3 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int))(*(_DWORD *)*this + 36))(
         *(_DWORD *)(*(_DWORD *)*this + 36),
         *this,
         a2,
         a3);
  winrt::check_hresult(v3);
}
