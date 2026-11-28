/*
 * XREFs of ?v_OnActivation@UserOobeHostAppManager@@MAEXJ@Z @ 0x103F70C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YG_NXZ @ 0x100E4A4C (-IsUserOOBE@@YG_NXZ.c)
 *     ??$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z @ 0x103F4774 (--$HandleEvent@$0P@J@OOBEHealthTracker@details@Health@OOBE@@SGXJ@Z.c)
 */

void __thiscall UserOobeHostAppManager::v_OnActivation(UserOobeHostAppManager *this, void *a2)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<15,long>(a2);
}
