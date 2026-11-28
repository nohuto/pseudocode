/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UAGJPAUITrustedComponentForegroundControl@@@Z @ 0x10123CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

int __stdcall WindowManagementEvents::InitializeTrustedComponentForegroundControl(
        WindowManagementEvents *this,
        struct ITrustedComponentForegroundControl *a2)
{
  Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(
    &WindowManagementEvents::s_foregroundControl,
    (int)a2);
  return 0;
}
