/*
 * XREFs of ?UnsubscribeWilWnf@details@wil@@YGXPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x69A24FA0
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU__WIL__WNF_USER_SUBSCRIPTION@@P6GXPAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PAX@Z @ 0x6998290D (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CGJAAV-$unique_any_t@V.c)
 * Callees:
 *     ?wil_details_RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJPAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x69A250E7 (-wil_details_RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJPAU__WIL__WNF_USER_SUBSCRIPTION@.c)
 */

void __userpurge wil::details::UnsubscribeWilWnf(wil::details *this, struct __WIL__WNF_USER_SUBSCRIPTION *a2)
{
  struct __WIL__WNF_USER_SUBSCRIPTION *savedregs; // [esp+0h] [ebp+0h]

  wil_details_RtlUnsubscribeWnfNotificationWaitForCompletion(savedregs);
}
