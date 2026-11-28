/*
 * XREFs of ??0_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QAE@ABV?$ComPtr@UIDCompositionScaleTransform@@@WRL@Microsoft@@@Z @ 0x10132CDB
 * Callers:
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ @ 0x100E21B6 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     _lambda_cb42d9e80d6f38ba43ea4c70e3c3977f_::operator() @ 0x1013D1E6 (_lambda_cb42d9e80d6f38ba43ea4c70e3c3977f_--operator().c)
 *     wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_1e7e1cb74d1daea528558020362606d4__&_ @ 0x101B014F (wil--details--RunWhenComplete_Microsoft--WRL--FtmBase_Windows--Foundation--IAsyncOperation_enum_.c)
 *     ?InvokeEnsureFlyout@@YGXVAgileGitPtr@@@Z @ 0x103B7098 (-InvokeEnsureFlyout@@YGXVAgileGitPtr@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__thiscall _lambda_a741aed501ba1d0f113cbfddfefab93c_::_lambda_a741aed501ba1d0f113cbfddfefab93c_(
        int *this,
        int *a2)
{
  int v3; // edx

  v3 = *a2;
  *this = *a2;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  return this;
}
