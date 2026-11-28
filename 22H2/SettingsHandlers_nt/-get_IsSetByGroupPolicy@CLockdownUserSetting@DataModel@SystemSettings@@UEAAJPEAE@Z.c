/*
 * XREFs of ?get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18015E410
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18015ECF8 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAcc.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::get_IsSetByGroupPolicy(
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper **this,
        unsigned __int8 *a2)
{
  *a2 = LockdownPolicyHelper::IsAssignedAccessPolicySet(this[39]);
  return 0LL;
}
