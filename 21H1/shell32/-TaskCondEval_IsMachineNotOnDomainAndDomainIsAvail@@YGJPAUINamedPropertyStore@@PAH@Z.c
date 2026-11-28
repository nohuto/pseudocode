/*
 * XREFs of ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFD070
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YGHXZ @ 0x698A8AA6 (-IsOS_OS_DOMAINMEMBER@@YGHXZ.c)
 *     _IsNetpDomainJoinLicensingCheckPresent@0 @ 0x6997E8B9 (_IsNetpDomainJoinLicensingCheckPresent@0.c)
 */

int __thiscall TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail(void *this, struct INamedPropertyStore *a2, int *a3)
{
  BOOL v3; // ecx

  v3 = IsNetpDomainJoinLicensingCheckPresent((int)this) && !NetpDomainJoinLicensingCheck() && !IsOS_OS_DOMAINMEMBER();
  *a3 = v3;
  return 0;
}
