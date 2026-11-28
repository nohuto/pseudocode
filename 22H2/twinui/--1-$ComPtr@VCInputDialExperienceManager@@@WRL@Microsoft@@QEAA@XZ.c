/*
 * XREFs of ??1?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180264328
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$12 @ 0x1800F812E (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$12.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CInputDialExperienceManager_IInspectable_IServiceProvider___&__::_1_::dtor$2 @ 0x1800F824F (_Microsoft--WRL--Details--MakeAndInitialize_CInputDialExperienceManager_IInspectabl_ea_1800F824F.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CInputDialExperienceManager>::~ComPtr<CInputDialExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(a1);
}
