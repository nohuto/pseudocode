/*
 * XREFs of ?get_IsSetByGroupPolicy@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18015CB90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18015FAD8 (-IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAcc.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::get_IsSetByGroupPolicy(
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper **this,
        unsigned __int8 *a2)
{
  *a2 = LockdownPolicyHelper::IsAssignedAccessPolicySet(this[43]);
  return 0LL;
}
