/*
 * XREFs of ?UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion@@YAXAEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1800F168C
 * Callers:
 *     ?OnSingletonDeinit@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ @ 0x1800F0A90 (-OnSingletonDeinit@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@MEAAXXZ.c)
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x1800F15D0 (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 * Callees:
 *     <none>
 */

void __fastcall UnsubscribeFromFeaturesOnDemandChanges_WaitForCompletion(struct FeaturesOnDemandWNFSubscription *a1)
{
  if ( *((_QWORD *)a1 + 1) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)a1 + 1) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *(_QWORD *)a1 = 0LL;
  }
}
