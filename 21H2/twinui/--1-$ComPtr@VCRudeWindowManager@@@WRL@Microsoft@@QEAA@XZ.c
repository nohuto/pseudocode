/*
 * XREFs of ??1?$ComPtr@VCRudeWindowManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18035003C
 * Callers:
 *     _RudeWindowManager_CreateInstance_::_1_::dtor$0 @ 0x1800F8F32 (_RudeWindowManager_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CRudeWindowManager_CRudeWindowManager_IRudeWindowWin32Functions___&__::_1_::dtor$2 @ 0x1800F9008 (_Microsoft--WRL--Details--MakeAndInitialize_CRudeWindowManager_CRudeWindowManager_I_ea_1800F9008.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CRudeWindowManager>::~ComPtr<CRudeWindowManager>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CRudeWindowManager>::InternalRelease(a1);
}
