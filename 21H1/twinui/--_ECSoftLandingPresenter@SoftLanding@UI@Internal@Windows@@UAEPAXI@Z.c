/*
 * XREFs of ??_ECSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAEPAXI@Z @ 0x1039E350
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAE@XZ @ 0x1039E127 (--1CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UAE@XZ.c)
 */

Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::`vector deleting destructor'(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        char a2)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::~CSoftLandingPresenter(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
