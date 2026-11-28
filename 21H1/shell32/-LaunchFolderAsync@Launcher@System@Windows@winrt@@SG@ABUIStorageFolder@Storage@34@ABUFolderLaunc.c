/*
 * XREFs of ?LaunchFolderAsync@Launcher@System@Windows@winrt@@SG@ABUIStorageFolder@Storage@34@ABUFolderLauncherOptions@234@@Z @ 0x6998A726
 * Callers:
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 * Callees:
 *     ??$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QAE?AU?$IAsyncOperation@_N@Foundation@Windows@2@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@Z @ 0x69989F0D (--$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@-$factory_cache_entry@ULauncher@System@Wi.c)
 */

void *__userpurge winrt::Windows::System::Launcher::LaunchFolderAsync@<eax>(
        int a1@<edx>,
        void *a2@<ecx>,
        const struct winrt::Windows::Storage::IStorageFolder *a3,
        const struct winrt::Windows::System::FolderLauncherOptions *a4)
{
  _DWORD v6[2]; // [esp+8h] [ebp-8h] BYREF

  v6[1] = a3;
  v6[0] = a1;
  winrt::impl::factory_cache_entry<winrt::Windows::System::Launcher,winrt::Windows::System::ILauncherStatics3>::call<_lambda_e7c00333be6fbd20473c44fc1051b05d_ &>(
    a2,
    (int)a2,
    v6);
  return a2;
}
