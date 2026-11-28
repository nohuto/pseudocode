/*
 * XREFs of ??_GCSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAEPAXI@Z @ 0x10390695
 * Callers:
 *     ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@WBM@AEPAXI@Z @ 0x10161BE0 (--_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@WBM@AEPAXI@Z.c)
 * Callees:
 *     ??1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAE@XZ @ 0x10390402 (--1CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UAE@XZ.c)
 */

Windows::Internal::UI::SoftLanding::CSoftLandingManager *__thiscall Windows::Internal::UI::SoftLanding::CSoftLandingManager::`scalar deleting destructor'(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        char a2)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingManager::~CSoftLandingManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
