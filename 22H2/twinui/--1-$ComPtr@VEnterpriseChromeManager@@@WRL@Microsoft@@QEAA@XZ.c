/*
 * XREFs of ??1?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F8C6C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_EnterpriseChromeManager_EnterpriseChromeManager_IApplicationViewCollection___&_IImmersiveApplicationNotificationService___&__::_1_::dtor$2 @ 0x1801F88E5 (_Microsoft--WRL--Details--MakeAndInitialize_EnterpriseChromeManager_EnterpriseChrom_ea_1801F88E5.c)
 *     _EnterpriseChromeManager_CreateInstance_::_1_::dtor$0 @ 0x1801F9225 (_EnterpriseChromeManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<EnterpriseChromeManager>::~ComPtr<EnterpriseChromeManager>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(a1);
}
