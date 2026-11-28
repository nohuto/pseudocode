/*
 * XREFs of ?LaunchFolderAsync@?$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@winrt@@@impl@winrt@@QBE?AU?$IAsyncOperation@_N@Foundation@Windows@3@ABUIStorageFolder@Storage@63@ABUFolderLauncherOptions@System@63@@Z @ 0x6998A6C5
 * Callers:
 *     ??$?RABUILauncherStatics3@System@Windows@winrt@@@_lambda_e7c00333be6fbd20473c44fc1051b05d_@@QBE?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@ABUILauncherStatics3@System@34@@Z @ 0x69989AD1 (--$-RABUILauncherStatics3@System@Windows@winrt@@@_lambda_e7c00333be6fbd20473c44fc1051b05d_@@QBE-.c)
 *     ??$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QAE?AU?$IAsyncOperation@_N@Foundation@Windows@2@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@Z @ 0x69989F0D (--$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@-$factory_cache_entry@ULauncher@System@Wi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 */

_DWORD *__thiscall winrt::impl::consume_Windows_System_ILauncherStatics3<winrt::Windows::System::ILauncherStatics3>::LaunchFolderAsync(
        int *this,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  int v4; // ecx
  int v5; // eax
  _DWORD *result; // eax
  _DWORD *v7; // [esp+14h] [ebp-8h] BYREF

  v7 = a2;
  v4 = *this;
  v7 = 0;
  v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD **))(*(_DWORD *)v4 + 28))(
         *(_DWORD *)(*(_DWORD *)v4 + 28),
         v4,
         *a3,
         *a4,
         &v7);
  winrt::check_hresult(v5);
  result = a2;
  *a2 = v7;
  return result;
}
