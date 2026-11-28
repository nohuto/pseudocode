/*
 * XREFs of ?put_abi@winrt@@YGPAPAXAAUIUnknown@Foundation@Windows@1@@Z @ 0x699850B2
 * Callers:
 *     ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QBE?AUHostShellExecuteRequest@System@Internal@23@XZ @ 0x699836C4 (--$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UHostShellExecuteResult@System@Internal@34@@impl@winrt@@QBE?AUHostShellExecuteResult@System@Internal@Windows@3@XZ @ 0x6998450E (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UHostShellExecuteRes.c)
 *     ??$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QBE?AUFolderLauncherOptions@System@23@XZ @ 0x69989B0A (--$ActivateInstance@UFolderLauncherOptions@System@Windows@winrt@@@IActivationFactory@Foundation@.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UIStorageItem@Storage@34@@impl@winrt@@QBE?AUIStorageItem@Storage@Windows@3@XZ @ 0x6998A5F3 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UIStorageItem@Storag.c)
 * Callees:
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 */

void **__thiscall winrt::put_abi(winrt::Windows::Foundation::IUnknown *ecx0)
{
  if ( *(_DWORD *)ecx0 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(ecx0);
  return (void **)ecx0;
}
