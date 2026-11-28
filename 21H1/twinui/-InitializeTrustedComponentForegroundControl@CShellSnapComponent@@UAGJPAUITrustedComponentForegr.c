/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UAGJPAUITrustedComponentForegroundControl@@@Z @ 0x10123D10
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

int __stdcall CShellSnapComponent::InitializeTrustedComponentForegroundControl(
        CShellSnapComponent *this,
        struct ITrustedComponentForegroundControl *a2)
{
  Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(
    &CShellSnapComponent::s_spTrustedComponentForegroundControl,
    (int)a2);
  return 0;
}
