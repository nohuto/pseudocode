/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x18009DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x180025C28 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 */

__int64 __fastcall WindowManagementEvents::InitializeTrustedComponentForegroundControl(
        WindowManagementEvents *this,
        struct ITrustedComponentForegroundControl *a2)
{
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(&WindowManagementEvents::s_foregroundControl, (__int64)a2);
  return 0LL;
}
