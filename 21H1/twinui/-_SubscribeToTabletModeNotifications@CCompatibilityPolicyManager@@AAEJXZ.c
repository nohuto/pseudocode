/*
 * XREFs of ?_SubscribeToTabletModeNotifications@CCompatibilityPolicyManager@@AAEJXZ @ 0x10124494
 * Callers:
 *     ?SubscribeToServices@CCompatibilityPolicyManager@@UAGJPAUIServiceProvider@@@Z @ 0x100FDF30 (-SubscribeToServices@CCompatibilityPolicyManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CCompatibilityPolicyManager::_SubscribeToTabletModeNotifications(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  ULONG ChangeStamp; // [esp+8h] [ebp-4h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
         CallbackContext,
         0);
  if ( v2 >= 0 )
    v2 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 31,
           WNF_TMCN_ISTABLETMODE,
           ChangeStamp,
           (PWNF_USER_CALLBACK)CCompatibilityPolicyManager::ImmersiveTMCWNFCallback,
           CallbackContext,
           0,
           0,
           1u);
  return (unsigned int)&_ImageBase | v2;
}
