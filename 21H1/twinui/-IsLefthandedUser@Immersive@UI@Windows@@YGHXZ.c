/*
 * XREFs of ?IsLefthandedUser@Immersive@UI@Windows@@YGHXZ @ 0x103EDC53
 * Callers:
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YG?AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W4FLYOUT_PLACEMENT@@PAW47@@Z @ 0x103EDD9F (-QueryRelativePosition@Immersive@UI@Windows@@YG-AUtagRECT@@ABVCConstraint@123@ABUtagSIZE@@ABU4@W.c)
 * Callees:
 *     <none>
 */

int Windows::UI::Immersive::IsLefthandedUser()
{
  int v0; // esi
  int pvParam; // [esp+4h] [ebp-4h] BYREF

  v0 = 1;
  pvParam = 1;
  if ( SystemParametersInfoW(0x1Bu, 0, &pvParam, 0) )
    return pvParam;
  return v0;
}
