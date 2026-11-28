/*
 * XREFs of ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAE_NXZ @ 0x1039F1B4
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  return (*((_DWORD *)this + 34) & 0x100) != 0 || (*((_DWORD *)this + 26) & 0x100) != 0;
}
