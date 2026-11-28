/*
 * XREFs of ?IsHighPriorityCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QAE_NXZ @ 0x10395009
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE@2345@@Z @ 0x103906C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJUSOFTLANDING_CREATIVE.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJIIJ@Z @ 0x10395390 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAGJIIJ@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsHighPriorityCampaign(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  return (*((_BYTE *)this + 136) & 2) != 0 || (*((_BYTE *)this + 104) & 2) != 0;
}
