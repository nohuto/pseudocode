/*
 * XREFs of ?v_OnLaunch@UserOobeHostAppManager@@MAEXJ@Z @ 0x103F7240
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YG_NXZ @ 0x100E4A4C (-IsUserOOBE@@YG_NXZ.c)
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z @ 0x103F46CF (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z.c)
 */

void __thiscall UserOobeHostAppManager::v_OnLaunch(UserOobeHostAppManager *this, void *a2)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<19,long>(a2);
}
