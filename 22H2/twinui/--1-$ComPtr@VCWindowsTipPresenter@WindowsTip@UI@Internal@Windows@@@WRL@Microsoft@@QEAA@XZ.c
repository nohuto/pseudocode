/*
 * XREFs of ??1?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1802206D0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_Windows::Internal::UI::WindowsTip::CWindowsTipPresenter_unsigned_short_(&)[256]_unsigned_short_(&)[256]__::_1_::dtor$2 @ 0x18021FEAF (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--WindowsTip--CWin_ea_18021FEAF.c)
 *     __lambda_c1178275aee7860951c7cbe8fdb2b6a4_::operator()_::_1_::dtor$2 @ 0x180220E77 (__lambda_c1178275aee7860951c7cbe8fdb2b6a4_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::~ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(a1);
}
