/*
 * XREFs of ??$?RAEBUILauncherStatics3@System@Windows@winrt@@@_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@QEBA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@AEBUILauncherStatics3@System@34@@Z @ 0x180122C48
 * Callers:
 *     ??$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@2@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@Z @ 0x180122EE4 (--$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@-$factory_cache_entry@ULauncher@System@W.c)
 * Callees:
 *     ?LaunchFolderAsync@?$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@_N@Foundation@Windows@3@AEBUIStorageFolder@Storage@63@AEBUFolderLauncherOptions@System@63@@Z @ 0x180123F64 (-LaunchFolderAsync@-$consume_Windows_System_ILauncherStatics3@UILauncherStatics3@System@Windows@.c)
 */

__int64 __fastcall _lambda_0cf803f7df70a943dcc8cbd2e300da72_::operator()<winrt::Windows::System::ILauncherStatics3 const &>(
        _QWORD *a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_System_ILauncherStatics3<winrt::Windows::System::ILauncherStatics3>::LaunchFolderAsync(
    &`winrt::impl::call_factory<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics3,_lambda_0cf803f7df70a943dcc8cbd2e300da72_>'::`2'::factory,
    a2,
    *a1,
    a1[1]);
  return a2;
}
